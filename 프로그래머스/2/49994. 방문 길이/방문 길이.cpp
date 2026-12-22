#include <bits/stdc++.h>
using namespace std;

int solution(string dirs) {
    int answer = 0;
    
    set<tuple<int,int,int,int>> roads;
    // 출발x, 출발y, 도착nx, 도착ny
    // x -> nx
    // y -> ny
    
    int x = 0, y=0;
    
    for(char c: dirs){
        int nx = x, ny = y;
        
        if(c == 'U') ny++;
        if(c == 'D') ny--;
        if(c == 'L') nx--;
        if(c == 'R') nx++;
        
        if(nx > 5|| nx < -5 || ny > 5 || ny < -5) continue;
        roads.insert({x,y,nx,ny});
        roads.insert({nx,ny,x,y});
        x = nx; y = ny;
    }
    return roads.size()/2;
}
