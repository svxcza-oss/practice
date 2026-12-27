#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int n,m;
vector<int> arr;

bool ok(long long mid){
    long long sum = 0;
    for(int i=0; i<n; i++)
        if(arr[i] > mid) sum += arr[i] - mid;
    return sum >= m;
}

int main(){
    cin >> n >> m;
    arr.resize(n);
    
    for(int i =0; i<n; i++){
        cin >> arr[i];
    }
    
    long long ans = 0;
    long long lo = 0, hi = 1e9;
    while(lo <= hi){
        long long mid = (hi + lo) / 2;
        if(ok(mid)) {ans = mid; lo = mid+1;}
        else hi = mid - 1;
    }
    
    cout << ans;
    return 0;
}
