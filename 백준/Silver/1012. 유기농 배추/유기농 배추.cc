#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main(){
    int n;
    cin >> n;
    
    while(n--){
        int a,b,c;
        cin >> a>>b >> c;
        
        vector<vector<int>> board(b, vector<int> (a,0));
        vector<vector<bool>> visited(b, vector<bool> (a, false));
        queue<pair<int,int>> q;
        int dx[] = {-1,1,0,0}, dy[] = {0,0,-1,1};
        
        
        for(int i =0; i<c; i++){
            int x,y;
            cin >> x >> y;
            board[y][x] = 1;
        }
        
        
        // 입력 받은 후
        
        int cnt =0;
        for(int i=0; i<b; i++){
            for(int j=0; j<a; j++){
                if(!visited[i][j] && board[i][j] == 1){
                    q.push({i,j});
                    visited[i][j] = true;
                    cnt ++;
                    
                    while(!q.empty()){
                        auto [x,y] = q.front(); q.pop();
                        for(int d =0; d<4; d++){
                            int nx = x + dx[d], ny = y + dy[d];
                            if(nx < 0 || ny < 0 || nx >= b || ny >= a) continue;
                            if(visited[nx][ny] || board[nx][ny] == 0) continue;
                            visited[nx][ny] = true;
                            q.push({nx,ny});
                        }
                    }
                }
                
            }
        }
        cout << cnt << "\n";
        
    }
    return 0;
}




/*
일단 유기농 배추는 bfs, 큐 쓰는거 그 석유시추에서 그냥 몇 개만 있는지 리턴하면 됨.

 
 
 */
