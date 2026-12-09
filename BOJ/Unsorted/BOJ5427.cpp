#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define fastio ios::sync_with_stdio(0); cin.tie(0);
#define X first
#define Y second

int R, C;
string arr[1001];
int dist[1001][1001];
int Fdist[1001][1001];
int dX[4] = {1,-1,0,0};
int dY[4] = {0,0,1,-1};

bool InField(int x, int y) {
    if(x < 0 || x >= R) return false;
    if(y < 0 || y >= C) return false;
    return true;
}

void solve() {
    memset(dist, -1, sizeof(dist));
    memset(Fdist, -1, sizeof(Fdist));

    cin >> C >> R;
    for(int i = 0; i < R; i++)
        cin >> arr[i];
    queue<pair<int,int>> q1;
    queue<pair<int,int>> q2;

    for(int i = 0; i < R; i++) {
        for(int j = 0; j < C; j++) {
            if(arr[i][j] == '*') {
                q1.push({i,j});
                Fdist[i][j] = 0;
            }
            if(arr[i][j] == '@') {
                q2.push({i,j});
                dist[i][j] = 0;
            }
        }
    }

    //Fire
    while(!q1.empty()) {
        auto cur = q1.front();
        q1.pop();

        for(int i = 0; i < 4; i++) {
            int nx = cur.X + dX[i];
            int ny = cur.Y + dY[i];
            if(!InField(nx,ny)) continue;
            if(Fdist[nx][ny] >= 0 || arr[nx][ny] == '#') continue;
            Fdist[nx][ny] = Fdist[cur.X][cur.Y] + 1;
            q1.push({nx,ny});
        }
    }
    
    //J
    while(!q2.empty()) {
        auto cur = q2.front();
        q2.pop();

        for(int i = 0; i < 4; i++) {
            int nx = cur.X + dX[i];
            int ny = cur.Y + dY[i];
            if(!InField(nx,ny)) {
                cout << dist[cur.X][cur.Y] +1 << '\n';
                return;
            }
            if(dist[nx][ny] >= 0 || arr[nx][ny] == '#') continue;
            if(Fdist[nx][ny] >= 0 && Fdist[nx][ny] <= dist[cur.X][cur.Y] + 1) continue;
            dist[nx][ny] = dist[cur.X][cur.Y] + 1;
            q2.push({nx,ny});
        }
    }
    
    cout << "IMPOSSIBLE\n";
}

int main() {
    fastio;

    int N;
    cin >> N;

    while(N--) solve();
}