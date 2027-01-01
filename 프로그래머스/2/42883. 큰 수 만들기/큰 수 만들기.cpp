#include <bits/stdc++.h>
using namespace std;

string solution(string number, int k) {
    string answer = "";
    
    for(char c: number){
        while(!answer.empty() && k != 0 && answer.back() < c){
            answer.pop_back();
            k--;
        }
        answer.push_back(c);
    }
    
    while(k > 0){
        answer.pop_back();
        k--;
    }
        
    return answer;
}

/*

k개의 숫자를 제거했을때 가장 큰 숫자

1924이면

k=2니까

1,2를 제거하면 가장 큰 수가 되겠네 

1,2,1

흠 그냥 눈에 보이는거부터 지우면 되서 이렇게 되는건가?

i, i+1을 비교해서 바로바로 지우면 답이 나오겠구만

어차피 전체 돌아도 1000000이니까 괜찮지 않을까

*/