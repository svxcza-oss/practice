#include <bits/stdc++.h>
using namespace std;

int solution(vector<vector<int> > land)
{
    int answer = 0;

    int n = land.size();
    
    for(int i=1; i<n; i++){
       for(int j =0; j<4; j++){
           int best = 0;
           for(int k =0; k<4; k++){
               if(k == j) continue;
               best = max(best, land[i-1][k]);
           }
           land[i][j] += best;
       }
    }
    
    return *max_element(land.back().begin(), land.back().end());
}

/*

n행 4열

최대 점수 리턴
1 2 3 5
5 6 7 8
4 3 2 1

5 + 8 + 4 = 16

이 칸 점수 + 바로 윗줄에서 열뺀 나머지 3칸의 최대 점수 ??
흠

그게 머디 
*/