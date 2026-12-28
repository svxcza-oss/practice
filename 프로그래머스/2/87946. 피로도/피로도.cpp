#include <bits/stdc++.h>
using namespace std;

int solution(int k, vector<vector<int>> dungeons) {
    int answer = -1;
    int n = dungeons.size();
    vector<int> order(n);
    vector<int> res;
    int cur = k;
    int cnt = 0;
    
    for(int i=0; i<n; i++){
        order[i] = i;
    }
    
    do{
        cur = k;
        cnt = 0;
        for(int i=0; i<order.size(); i++){
            if(cur >= dungeons[order[i]][0]) {
                cur -= dungeons[order[i]][1];
                cnt++;
            }
        }
        res.push_back(cnt);
    }while(next_permutation(order.begin(), order.end()));
    
    
    return *max_element(res.begin(), res.end());
}

/*
일정 피로도를 사용해서 던전 탐험

최소 필요 피로도/ 탐험을 마쳤을대 소모 피로도

피로도: 80

첫번째가 최소 필요도
두번째가 소모 피로도

탐험할 수 있는 최대 던전수 

아 이걸 순서를 바꿀수도 있다고??

80 20 --> 60

30 10 --> 50

그러면 맨 처음 체력이랑 가까운걸 두고 
그다음에 소모 피로도가 작은 순서로?? 두면 바로 통과가 되지 않을까?? 
그러면 정렬을 해두고 얼마나 갈수 있는지만 

근데?? 지금 던전 길이가 존나 짧네?? 8이하이면 그냥 완탐을 돌리라는 뜻인가>??

그래서 완탐이 되는건가

그러면.... 완탐이라는게 모든 경우를 다 해보는거니까 그냥
흠 일단 원리가 if k >= first k -= second
else 한칸++

아니 근데 어떻게 칸을 바꾸지?? 일단 순서 안바꿨을때는 구현을 햇어 근데? 순서를 바꿔서 비교를 계속 해야하는데 

어떻게 모든 순서를 다 돌리게 하는거지
*/