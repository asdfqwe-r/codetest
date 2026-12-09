#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define fastio ios::sync_with_stdio(0); cin.tie(0);

queue<int> q;
int dist[1000001];

int main() {
    fastio;
    
    int F,S,G,U,D;
    cin >> F >> S >> G >> U >> D;
    memset(dist,-1,sizeof(dist));

    q.push(S);
    dist[S] = 0;

    while(1) {
        if(q.empty()) {
            break;
        }

        int nx = q.front();
        q.pop();
        if(nx == G) {
            break;
        }

        //Up
        if((nx+U > 0 && nx+U <= F) && dist[nx+U] == -1) {
            q.push(nx+U);
            dist[nx+U] = dist[nx]+1;
        }
        //Down
        if( (nx-D > 0 && nx-D <= F) && dist[nx-D] == -1) {
            q.push(nx-D);
            dist[nx-D] = dist[nx]+1;
        }
    }
    if(dist[G] == -1) {
        cout << "use the stairs";
        return 0;
    }
    cout << dist[G];
}