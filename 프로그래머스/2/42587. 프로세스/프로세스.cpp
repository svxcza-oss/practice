#include <bits/stdc++.h>
using namespace std;

int solution(vector<int> priorities, int location) {
    int answer = 0;
    priority_queue<int> pq;
    queue<pair<int,int>> q;
    
    for(int i =0; i<priorities.size(); i++){
        pq.push(priorities[i]);
        q.push({i, priorities[i]}); //현재순서
    }
    
    while(!q.empty()){
        auto cur = q.front(); q.pop();
    
        if(cur.second < pq.top()){
            q.push(cur);
       }
      else{
            pq.pop();
          answer++;
           if(cur.first == location) return answer;
       }
    }
    
    
    
    return answer;
}


/*
특정 프로세스가 몇번째로 실행되는지 알기


2 1 3 2 우선순위를 나타냄
location은? 몇번째로 실행되는지 알고싶은 프로세스 위치 

그니까 그 location은 
*/