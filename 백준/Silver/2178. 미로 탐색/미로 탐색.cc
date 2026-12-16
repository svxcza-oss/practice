#include <iostream>
#include <vector>
#include <string>
#include <queue>
using namespace std;


int main(){
    int n,m;
    cin >> n >> m;
    
    vector<string> board(n);
    for(int i=0; i<n; i++) cin >> board[i];
    
    int dx[] = {-1,1,0,0}, dy[] = {0,0,-1,1};
    vector<vector<int>> dist(n, vector<int> (m,-1));
    queue<pair<int,int>> q;
    q.push({0,0});
    dist[0][0] = 1;
    
    while(!q.empty()){
        auto [x,y] = q.front(); q.pop();
        for(int i=0; i<4; i++){
            int nx = x + dx[i], ny = y + dy[i];
            if(nx >= n || ny >= m || nx <0 || ny < 0) continue;
            if(board[nx][ny] == '0' || dist[nx][ny] != -1) continue;
            dist[nx][ny] = dist[x][y] + 1;
            q.push({nx,ny});
        }
    }
    
    cout << dist[n-1][m-1];
    
    return 0;
}


/*
 0,0 에서 n,m까지 목적
 */
