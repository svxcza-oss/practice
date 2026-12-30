#include <bits/stdc++.h>
using namespace std;

bool cmp(string a, string b){
    return a+b > b+a;
}

string solution(vector<int> numbers) {
    string answer = "";
    
    vector<string> s;
    for(int i: numbers) s.push_back(to_string(i));
    
    sort(s.begin(), s.end(), cmp);
    
    for(string i: s) answer += i;
    if(answer[0] == '0') return "0";
    
    return answer;
}
