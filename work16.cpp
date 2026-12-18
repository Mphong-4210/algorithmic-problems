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


const int N = 5005;
const int INF = 1e18;


int n, m;
vector<pair<int, int>> adj[N];
int d[N];
int cnt[N];


signed main()
{
    fast;
    fre("input");


    cin >> n >> m;
    FOR(i, 1, m)
    {
        int k, u, v, w;
        cin >> k >> u >> v >> w;
        adj[u].push_back({v, w});
        if (k == 2)
            adj[v].push_back({u, w});
    }


    FOR(i, 1, n)
    d[i] = INF;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    d[1] = 0;
    cnt[1] = 1;
    pq.push({0, 1});
    while (!pq.empty())
    {
        int du = pq.top().first;
        int u = pq.top().second;
        pq.pop();
        if (du > d[u])
            continue;
        for (auto e : adj[u])
        {
            int v = e.first, w = e.second;
            if (d[u] + w < d[v])
            {
                d[v] = d[u] + w;
                cnt[v] = cnt[u];
                pq.push({d[v], v});
            }
            else if (d[u] + w == d[v])
            {
                cnt[v] += cnt[u];
            }
        }
    }


    cout << d[n] << " " << cnt[n];


    return 0;
}
