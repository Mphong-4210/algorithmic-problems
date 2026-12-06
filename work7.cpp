//G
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
const int N = 1000000 + 5;
int m, n, s0;
int d[N], a[15], b[15];


signed main()
{
    fast;
    fre("input");
    cin >> m >> n >> s0;
    FOR(i, 1, n)
    cin >> a[i] >> b[i];
    FOR(i, 0, m - 1)
    d[i] = -1;
    queue<int> q;
    q.push(s0);
    d[s0] = 0;


    while (!q.empty())
    {
        int s = q.front();
        q.pop();
        if (s == 0)
            break;
        FOR(i, 1, n)
        {
            int t = (s * a[i] + b[i]) % m;
            if (d[t] == -1)
            {
                d[t] = d[s] + 1;
                q.push(t);
            }
        }
    }
    cout << d[0];


    return 0;
}
