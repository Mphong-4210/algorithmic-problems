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


const int N = 805;
int n, m, cnt;
vector<int> g[N], rg[N];
bool vis[N];
int comp[N];
bool has[N];
vector<int> ord;


void dfs1(int u)
{
    vis[u] = true;
    for (int v : g[u])
        if (!vis[v])
            dfs1(v);
    ord.push_back(u);
}


void dfs2(int u)
{
    comp[u] = cnt;
    for (int v : rg[u])
        if (comp[v] == 0)
            dfs2(v);
}


signed main()
{
    fast;
    fre("input");
    cin >> n >> m;
    FOR(i, 1, m)
    {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        rg[v].push_back(u);
    }


    FOR(i, 1, n)
    if (!vis[i])
        dfs1(i);


    reverse(all(ord));
    for (int u : ord)
    {
        if (comp[u] == 0)
        {
            cnt++;
            dfs2(u);
        }
    }
    FOR(u, 1, n)
    {
        for (int v : g[u])
        {
            if (comp[u] != comp[v])
                has[comp[v]] = true;
        }
    }


    int ans = 0;
    FOR(c, 1, cnt)
    if (!has[c])
        ans++;


    cout << ans;
    return 0;
}
