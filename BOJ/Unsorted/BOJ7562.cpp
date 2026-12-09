#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define fastio ios::sync_with_stdio(0); cin.tie(0);

int dX[8] = {2,2,1,1,-1,-1,-2,-2};
int dY[8] = {1,-1,2,-2,2,-2,1,-1};
int dist[301][301];
int L;


bool inField(int x, int y) {
    if(x < 0 || x >= L) return false;
    if(y < 0 || y >= L) return false;
    return true;
}

int main() {
    fastio;

    int N;
    cin >> N;
    while(N--) {
        queue<pair<int,int>> q;
        memset(dist, -1, sizeof(dist));

        
        int sx, sy, tarx, tary;
        cin >> L >> sx >> sy >> tarx >> tary;
        q.push({sx,sy});
        dist[sx][sy] = 0;

        while(1) {
            auto [ax,ay] = q.front();
            if(q.front() == make_pair(tarx, tary)) {
                cout << dist[tarx][tary] << '\n';
                break;
            }
            q.pop();

            for(int i = 0; i < 8; i++) {
                int nx(ax+dX[i]), ny(ay+dY[i]);
                if(inField(nx, ny) && dist[nx][ny] == -1) {
                    q.push({nx,ny});
                    dist[nx][ny] = dist[ax][ay]+1;
                }
            }
        }
    }


}