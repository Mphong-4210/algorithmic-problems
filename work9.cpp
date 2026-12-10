#include <bits/stdc++.h>
using namespace std;


using ll = long long;
using ld = long double;


#define fast ios::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()
#define FOR(i,a,b) for (int i = (a); i <= (b); i++)
#define int ll


void fre(const char *name) {
    string s = name;
    if (ifstream(s + ".INP").good()) {
        freopen((s + ".INP").c_str(), "r", stdin);
        freopen((s + ".OUT").c_str(), "w", stdout);
    }
}


const int N = 1005;
const int INF = 1e9;
int n, m;
string s[N];
int mon[N][N];    
int dist[N][N];    
char par[N][N];    
int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, -1, 1};
char dc[4] = {'U', 'D', 'L', 'R'};
int ex = -1, ey = -1;
bool bien(int x, int y) {
    return x == 1 || x == n || y == 1 || y == m;
}


void bfsMonster() {
    queue<pair<int, int>> q;
    FOR(i, 1, n) FOR(j, 1, m) {
        mon[i][j] = INF;
        if (s[i][j] == 'M') {
            mon[i][j] = 0;
            q.push({i, j});
        }
    }
    while (!q.empty()) {
        int x = q.front().first;
        int y = q.front().second;
        q.pop();
        FOR(k, 0, 3) {
            int nx = x + dx[k];
            int ny = y + dy[k];
            if (nx < 1 || nx > n || ny < 1 || ny > m) continue;
            if (s[nx][ny] == '#') continue;
            if (mon[nx][ny] != INF) continue;
            mon[nx][ny] = mon[x][y] + 1;
            q.push({nx, ny});
        }
    }
}




void bfsA(int sx, int sy) {
    queue<pair<int, int>> q;
    FOR(i, 1, n) FOR(j, 1, m) dist[i][j] = -1;
    dist[sx][sy] = 0;
    q.push({sx, sy});
    if (bien(sx, sy)) {
        ex = sx; ey = sy;
        return;
    }
    while (!q.empty()) {
        int x = q.front().first;
        int y = q.front().second;
        q.pop();
        FOR(k, 0, 3) {
            int nx = x + dx[k];
            int ny = y + dy[k];
            if (nx < 1 || nx > n || ny < 1 || ny > m) continue;
            if (s[nx][ny] == '#') continue;
            if (dist[nx][ny] != -1) continue;
            if (dist[x][y] + 1 >= mon[nx][ny]) continue;
            dist[nx][ny] = dist[x][y] + 1;
            par[nx][ny] = k;
            q.push({nx, ny});
            if (bien(nx, ny)) {
                ex = nx; ey = ny;
                return;
            }
        }
    }
}


signed main() {
    fast;
    fre("input");


    cin >> n >> m;
    int sx = 0, sy = 0;
    FOR(i, 1, n) {
        cin >> s[i];
        s[i] = " " + s[i];
        FOR(j, 1, m) if (s[i][j] == 'A') {
            sx = i;
            sy = j;
        }
    }
    bfsMonster();
    bfsA(sx, sy);
    if (ex == -1) {
        cout << "NO";
        return 0;
    }
    string path = "";
    int x = ex, y = ey;
    while (x != sx || y != sy) {
        int k = par[x][y];
        path += dc[k];
        x -= dx[k];
        y -= dy[k];
    }
    reverse(all(path));
    cout << "YES\n";
    cout << path.size() << "\n";
    cout << path;
    return 0;
}
