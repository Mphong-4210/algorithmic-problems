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


const int N = 105;


int n, m, cur, ans;
int tin[N], low[N], sz[N];
vector<pair<int, int>> g[N];


void dfs(int u, int pe)
{
    tin[u] = low[u] = ++cur;
    sz[u] = 1;
    for (auto e : g[u])
    {
        int v = e.first, id = e.second;
        if (id == pe)
            continue;
        if (tin[v])
        {
            low[u] = min(low[u], tin[v]);
        }
        else
        {
            dfs(v, id);
            sz[u] += sz[v];
            low[u] = min(low[u], low[v]);
            if (low[v] > tin[u])
                ans += sz[v] * (n - sz[v]);
        }
    }
}


signed main()
{
    fast;
    fre("input");


    cin >> n >> m;
    FOR(i, 1, m)
    {
        int a, b;
        cin >> a >> b;
        g[a].push_back({b, i});
        g[b].push_back({a, i});
    }


    dfs(1, 0);


    cout << ans;


    return 0;
}
