#include <bits/stdc++.h>
using namespace std;

bool ok(long long level, vector<int>& diffs, vector<int>& times, long long limit){
    long long total = 0;
    for(int i =0; i<diffs.size(); i++){
        if(diffs[i] > level) 
            total += ( diffs[i] - level ) * (times[i] + times[i-1]) + times[i];
        else {
            total += times[i];
        }
        if(total > limit) return false;
    }
    return true;
}

int solution(vector<int> diffs, vector<int> times, long long limit) {
    int answer = 0;
    // x는 숙련도가 아니라 고정값인 리밋? 숙련도는 mid --> mid는 이게 맞나? 시험해보는 값
    // limit이 고정인것도 필요하지만, 숙련도가 올라갈수록 걸리는 시간이 줄어듦.리밋이 선이고 아래로 계속 내려옴 단조성?
    
    
    long long lo = 1, hi = *max_element(diffs.begin(), diffs.end());
    while(lo < hi){
        long long mid = lo + (hi -lo) / 2;
        if(ok(mid, diffs, times, limit)) hi = mid; else lo = mid + 1;
    }
    answer  = lo;
    
    return answer;
}

/*
현재 퍼즐 난이도 diff
소요시간 time_cur
이전 퍼즐 소요시간 time_prev
숙련도 level

1,5,3 --> 각 퍼즐 난이도
2,4,7 --> 각 퍼즐 소요 시간

limit: 제한시간


난이도 <= 숙련도 -> time_cur
난이도 > 숙련도 -> (diff - level) * (time_cur + time_prev) + time_cur
*/ 