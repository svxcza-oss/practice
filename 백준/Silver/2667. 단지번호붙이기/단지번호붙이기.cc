#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int n;
vector<string> dist;
int dx[] = {-1,1,0,0}, dy[] = {0,0,-1,1};
bool visited[25][25];

int dfs(int x, int y){
    visited[x][y] = true;
    int cnt = 1;
    for(int i =0; i<4; i++){
        int nx = x + dx[i], ny = y + dy[i];
        if(nx < 0 || ny < 0 || nx >= n || ny >= n) continue;
        if(dist[nx][ny] == '0' || visited[nx][ny]) continue;
        cnt += dfs(nx,ny);
    }
    return cnt;
}

int main(){
    
    cin >> n;
    dist.resize(n);
    for(int i=0; i<n; i++) cin >> dist[i];
    
    vector<int> res;

    
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(dist[i][j] == '1' && !visited[i][j]) res.push_back(dfs(i,j));
        }
    }
    sort(res.begin(), res.end());
    cout << res.size() << "\n";
    for(int i: res) cout << i << "\n";
    return 0;
}
