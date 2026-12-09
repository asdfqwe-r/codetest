#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define fastio ios::sync_with_stdio(0); cin.tie(0);

int sumidx[1000001];

int main() {
    fastio;
    
    int N;
    cin >> N;

    sumidx[1] = 1;
    sumidx[2] = 2;

    for(int i = 3; i <= N; i++) {
        sumidx[i] = ((sumidx[i-1]%15746) + (sumidx[i-2]%15746))%15746;
    }

    cout << sumidx[N];
}