#include <bits/stdc++.h>
using namespace std;

int solution(vector<vector<int>> land) {
    int n = land.size();
    int m = land[0].size();
    
    vector<vector<bool>> visited(n, vector<bool> (m, false));
    vector<int>colsum(m,0);
    int groups =0;
    vector<int> sizes;
    int dx[] = {-1,1,0,0}, dy[] = {0,0,-1,1};
    
    for(int i=0; i<n; i++){
        for(int j =0; j<m; j++){
            if(land[i][j] == 1 && !visited[i][j]){
                groups++;
                int cnt =0; set<int> cols;
                queue<pair<int,int>> q;
                q.push({i,j}); visited[i][j] = true;
                
                while(!q.empty()){
                    auto[x,y] = q.front(); q.pop();
                    cnt++;
                    cols.insert(y);
                    for(int i=0; i<4; i++){
                        int nx = x + dx[i], ny = y + dy[i];
                        if(nx < 0 || ny < 0 || nx >= n || ny >= m) continue;
                        if(land[nx][ny] == 0 || visited[nx][ny]) continue;
                        visited[nx][ny] = true;
                        q.push({nx,ny});
                    }
                }
                sizes.push_back(cnt); //cnt는 최종 땅 넓이
                // 그 벡터에 몇개 들어있다 == sizes.size()
                for(int c : cols) colsum[c] += cnt;
            }
        }
    }
    return *max_element(colsum.begin(), colsum.end());
}

/*

1이면 있는거 0이면 없는거 
반복 횟수는?

결과는? 어디에 꽂았을때 최대한 많이 가져올수 있냐
*/