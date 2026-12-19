#include <bits/stdc++.h>

using namespace std;

int solution(vector<int> bandage, int health, vector<vector<int>> attacks) {
    int att_time = bandage[0];
    int per_heal = bandage[1];
    int plus_heal = bandage[2];
    
    int n = attacks.size();
    int cur_health = health;
    int idx =0;
    int conti =0;
    
    for(int i=1; i<=attacks[n-1][0]; i++){
            if(attacks[idx][0] == i) {
                cur_health -= attacks[idx][1]; 
                idx++;
                conti = 0;
                if(cur_health <= 0) return -1;
            }
        
             else {
                cur_health += per_heal;
                conti++;
                if(conti == att_time) {
                    cur_health += plus_heal;
                    conti =0;
                }
            }
        
        
            if(cur_health >= health) {
                cur_health = health;
                continue;
            }
           
        
        
    }
    return cur_health;
    
}


/*
    t초 동안 붕대
    1초마다 x체력 회복
    
    t초 연속으로 붕대를 감는데 성공 -> y체력 회복
    
    최대 체력보다 더 회복은 불가능.
    
    5,1,5 시전 시간, 초당 회복량, 추가 회복량
    공격시간, 피해량
    
    2초 시간 10피해, 5초 시전, 1초 동안 1 회복, 5 추가 
    
    현재 체력 2초 지남 -> 10 피해
    현재 체력 1씩 오르고 
    
    

*/
