#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define fastio ios::sync_with_stdio(0); cin.tie(0);

int sumidx[100003];

int main() {
    fastio;
    int N, ans(0);
    cin >> N;
    
    for(int i = 0; i < N; i++) {
        int x;
        cin >> x;
        sumidx[i+1] = sumidx[i] + x;
    }
    //rt
    for(int i = 1; i < N-1; i++) {
        int idx = (sumidx[N]-sumidx[1]) + (sumidx[N]-sumidx[i+1]) - (sumidx[i+1]-sumidx[i]);
        ans = max(idx,ans);
    }
    //lt
    for(int i = 1; i < N-1; i++) {
        int idx = (sumidx[N-1]-sumidx[0]) + (sumidx[i]-sumidx[0]) - (sumidx[i+1]-sumidx[i]);
        ans = max(ans,idx);
    }
    //mid
    for(int i = 1; i < N-1; i++) {
        int idx = (sumidx[i+1] - sumidx[1]) + (sumidx[N-1] - sumidx[i]);
        ans = max(ans,idx);
    }

    cout << ans;

}