#include <bits/stdc++.h>
using namespace std;

bool solution(vector<string> phone_book) {
    bool answer = true;
    
    sort(phone_book.begin(), phone_book.end());
    for(int i =0; i+1< phone_book.size(); i++){
        string prev = phone_book[i];
        string cur = phone_book[i+1];
        
        if(cur.substr(0, prev.size()) == prev) answer = false;
    }
    
    return answer;
}

/*
*/