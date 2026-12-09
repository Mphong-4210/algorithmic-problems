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


const int N = 200;
int t, n, m, d[N][N];
string s[N];
int dx[4] = {-1, 1, 0, 0}, dy[4] = {0, 0, -1, 1};
queue<pair<int, int>> q;


void bfs()
{
    while (!q.empty())
    {
        int x = q.front().first;
        int y = q.front().second;
        q.pop();
        FOR(k, 0, 3)
        {
            int nx = x + dx[k];
            int ny = y + dy[k];
            if (nx < 1 || nx > n || ny < 1 || ny > m)
                continue;
            if (d[nx][ny] != -1)
                continue;
            d[nx][ny] = d[x][y] + 1;
            q.push({nx, ny});
        }
    }
}


signed main()
{
    fast;
    fre("input");


    cin >> t;
    while (t--)
    {
        cin >> n >> m;
        FOR(i, 1, n)
        {
            cin >> s[i];
            s[i] = " " + s[i];
        }


        FOR(i, 1, n)
        FOR(j, 1, m)
        {
            if (s[i][j] == '1')
            {
                d[i][j] = 0;
                q.push({i, j});
            }
            else
            {
                d[i][j] = -1;
            }
        }


        bfs();


        FOR(i, 1, n)
        {
            FOR(j, 1, m)
            cout << d[i][j] << " ";
            cout << "\n";
        }
    }
    return 0;
}
