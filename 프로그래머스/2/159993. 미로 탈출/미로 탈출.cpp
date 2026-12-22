#include <bits/stdc++.h>
using namespace std;

int bfs(vector<string>& maps, int sx, int sy, char target){
    int n = maps.size();
    int m = maps[0].size();
    
    vector<vector<bool>> visited(n, vector<bool>(m,false));
    vector<vector<int>> dist(n, vector<int>(m, -1));
    queue<pair<int,int>> q;
    
    
    int dx[] = {-1,1,0,0}, dy[] = {0,0,-1,1};
    q.push({sx,sy});
    visited[sx][sy] = true;
    dist[sx][sy] = 0; //시작지점
    
                
                while(!q.empty()){
                    auto[x,y]= q.front(); q.pop();
                    if(maps[x][y] == target) return dist[x][y];
                    //그러면 정수로 반환을 해야하는데 거기까지 간 거리를 반환해야 하니까
                    // 
                    
                    for(int d =0; d<4; d++){
                        int nx = x + dx[d], ny = y + dy[d];
                        if(nx < 0 || ny < 0 || nx >= n || ny >= m) continue;
                        if(visited[nx][ny] || maps[nx][ny] == 'X') continue;
                        visited[nx][ny] = true;
                        dist[nx][ny] = dist[x][y] + 1;
                        q.push({nx,ny});
                    }
                }
                
                return -1;
            

}

int solution(vector<string> maps) {
    int answer = 0;
    int n = maps.size();
    int m = maps[0].size();
    
    int sx,sy;
    int lx,ly;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(maps[i][j] == 'S') {sx=i; sy = j;}
            if(maps[i][j] == 'L') {lx = i; ly = j;}
        }
    }
    
    int a = bfs(maps, sx,sy, 'L');
    int b = bfs(maps,lx,ly,'E');
    answer = a + b;
    
    if(a == -1 || b == -1) answer = -1;
    
    return answer;
}