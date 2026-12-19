#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main(){
    int t;
    cin >> t;
    
    for(int i=0; i<t; i++){
        
        int n,m, k;
        cin >> n >> m >> k;
        
        int groups = 0;
        
        vector<vector<int>> dist(n, vector<int> (m,0));
        for(int i=0; i<k; i++){
            int p,q;
            cin >> p >> q;
            
            dist[p][q] = 1;
        }
        
        vector<vector<bool>> visited(n, vector<bool>(m, false));
        queue<pair<int,int>> q;
        int dx[] = {-1,1,0,0}, dy[] = {0,0,-1,1};
        
        for(int i=0; i<n; i++){
            for(int j =0; j<m; j++){
                if(!visited[i][j] && dist[i][j] == 1) {
                    groups++;
                    q.push({i,j});
                    visited[i][j] = true;
                    
                    
                    while(!q.empty()){
                        auto[x,y] = q.front(); q.pop();
                        
                        for(int d=0; d<4; d++){
                            int nx = x + dx[d], ny = y + dy[d];
                            if(nx < 0 || ny < 0 || nx >= n || ny >= m) continue;
                            if(visited[nx][ny] == true || dist[nx][ny] == 0) continue;
                            visited[nx][ny] = true;
                            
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
 배추 밭 입력 두개
 
 가로 + 세로 + 심어져있는 위치의 개ㅐ수??
 
 최소의 배추 흰지렁이 마리수를 출력해라?
 
 그냥 그룹수 출력인데?
 
 */
