#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define fastio ios::sync_with_stdio(0); cin.tie(0);
#define X first
#define Y second

int vst[101][101];
int dX[4] = {1,-1,0,0};
int dY[4] = {0,0,1,-1};

int m, n, k;

bool InField(int x, int y) {
    if(x < 0 || x >= m) return false;
    if(y < 0 || y >= n) return false;
    return true;
}

int main() {
    fastio;
    

    cin >> m >> n >> k;

    for(int i = 0; i < k ; i++) {
        int x1, y1, x2, y2;
        cin >> y1 >> x1 >> y2 >> x2;
        for(int j = x1; j < x2; j++) {
            for(int kx = y1; kx < y2; kx++) {
                vst[j][kx] = 1;
            }
        }
    }

    int cnt(0);
    vector<int> sz;
    //BFS
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            if(vst[i][j] == 1) continue;
            queue<pair<int,int>> q;
            vst[i][j] = 1;
            q.push({i,j});
            int SizeIdx = 1;
            cnt++;
            while(!q.empty()) {
                auto cur = q.front();
                q.pop();
                for(int dir = 0; dir < 4; dir++) {
                    int nx = cur.X + dX[dir];
                    int ny = cur.Y + dY[dir];
                    if(vst[nx][ny] == 1 || !InField(nx,ny)) continue;
                    SizeIdx++;
                    vst[nx][ny] = 1;
                    q.push({nx,ny}); 
                }
            }
            sz.push_back(SizeIdx);
        }
    }

    sort(sz.begin(), sz.end());

    cout << cnt << '\n';
    for(auto x : sz) {
        cout << x << ' ';
    }

}