#include <bits/stdc++.h>
using namespace std;


using ll = long long;
using ld = long double;


#define fast                     \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()
#define FOR(i, a, b) for (int i = (a); i <= (b); i++)
#define int ll


void fre(const char *name)
{
    string s = name;
    if (ifstream(s + ".INP").good())
    {
        freopen((s + ".INP").c_str(), "r", stdin);
        freopen((s + ".OUT").c_str(), "w", stdout);
    }
}


struct P
{
    int i, x, y;
};


int n, m, len, ex, ey, sx, sy;
string a[55], s;
int d[55][55][55];
int dx[4] = {0, -1, 0, 1};
int dy[4] = {-1, 0, 1, 0};


void go(int h, int x, int y, int &nx, int &ny)
{
    nx = x + dx[h];
    ny = y + dy[h];
    if (nx < 0 || nx >= n || ny < 0 || ny >= m || a[nx][ny] == '#')
    {
        nx = x;
        ny = y;
    }
}


signed main()
{
    fast;
    fre("input");


    cin >> n >> m;
    FOR(i, 0, n - 1)
    {
        cin >> a[i];
        FOR(j, 0, m - 1)
        {
            if (a[i][j] == 'R')
                sx = i, sy = j;
            if (a[i][j] == 'E')
                ex = i, ey = j;
        }
    }
    cin >> s;
    len = s.size();


    FOR(i, 0, len)
    FOR(x, 0, n - 1)
    FOR(y, 0, m - 1) d[i][x][y] = 1e9;


    deque<P> q;
    d[0][sx][sy] = 0;
    q.push_back({0, sx, sy});


    while (!q.empty())
    {
        P p = q.front();
        q.pop_front();
        int i = p.i, x = p.x, y = p.y;
        if (x == ex && y == ey)
            continue;


        int nx, ny;


        if (i < len)
        {
            int h = string("LURD").find(s[i]);
            go(h, x, y, nx, ny);
            if (d[i + 1][nx][ny] > d[i][x][y])
            {
                d[i + 1][nx][ny] = d[i][x][y];
                q.push_front({i + 1, nx, ny});
            }
        }


        if (i < len)
        {
            if (d[i + 1][x][y] > d[i][x][y] + 1)
            {
                d[i + 1][x][y] = d[i][x][y] + 1;
                q.push_back({i + 1, x, y});
            }
        }


        FOR(h, 0, 3)
        {
            go(h, x, y, nx, ny);
            if (d[i][nx][ny] > d[i][x][y] + 1)
            {
                d[i][nx][ny] = d[i][x][y] + 1;
                q.push_back({i, nx, ny});
            }
        }
    }


    int ans = 1e9;
    FOR(i, 0, len)
    ans = min(ans, d[i][ex][ey]);
    cout << ans;


    return 0;
}
