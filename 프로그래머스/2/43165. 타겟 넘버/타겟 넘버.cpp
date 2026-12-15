#include <bits/stdc++.h>
using namespace std;
int answer = 0;

//idx 지금 현재 위치, 위치가 끝을 간다 == 한바퀴 돌았다
void dfs(vector<int>& numbers, int target, int idx, int sum){
    if(idx == numbers.size()){
        if(sum == target) answer++;
        return;
    }
    
    dfs(numbers, target, idx+1, sum + numbers[idx]);
     dfs(numbers, target, idx+1, sum - numbers[idx]);
}

int solution(vector<int> numbers, int target) {
    dfs(numbers, target, 0,0);
    return answer;
}

/*

숫자 앞에 +-를 하나씩 붙여 다 더한 값이 타겟이 되는 경우가 몇개인가?

숫자마다 + or -한개씩

숫자가 최대 20개 경우의수 2^20 --> 다 해봐도 충분함

완탐문제!

선택지는 쁠마,
들고다닐 상태는 지금 현재 몇번째인지 // 합이 얼마인지?

답 모으기? 일단 합이 조건에 충족이 되면 
*/
