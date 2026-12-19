#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main(){
    
    while(1){
        int w,h;
        cin >> w >> h;
        
        if(w == 0 && h == 0) break;
        
        vector<vector<int>> dist(h, vector<int> (w,0));
        for(int i=0; i<h; i++){
            for(int j=0; j<w; j++){
                cin >> dist[i][j];
            }
        }
        
        vector<vector<bool>> visited(h, vector<bool> (w,false));
        queue<pair<int,int>> q;
        int groups =0;
        int dx[] = {-1,-1,-1,0,0, 1,1,1}, dy[] = {-1,0,1,-1,1,-1,0,1};
        
        for(int i=0; i<h; i++){
            for(int j=0; j<w; j++){
                if(!visited[i][j] && dist[i][j] == 1){
                    groups++;
                    q.push({i,j});
                    visited[i][j] = true;
                    
                    while(!q.empty()){
                        auto[x,y] = q.front(); q.pop();
                        
                        for(int d =0; d<8; d++){
                            int nx = x + dx[d],  ny = y + dy[d];
                            if(nx < 0 || ny < 0 || nx >= h || ny >= w) continue;
                            if(visited[nx][ny] || dist[nx][ny] == 0) continue;
                            visited[nx][ny]  =true;
                            q.push({nx,ny});
                        }
                        }
                }
            }
        }
        
        cout << groups << "\n";
    }

    return 0;
}




/*
지도 너비 w
지도 높이 h

 00을 입력받을때까지 무한루프
 + 대각선도 하나로 이어질수 있음.
 
 근데 이걸.... 지금 4방향만 탐색?하고 있으니까 이걸 대각선으로 바꿔야 하나
 
 010
 111
 010
 
 */
