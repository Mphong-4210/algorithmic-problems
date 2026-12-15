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


const int N = 100005;
const int INF = 1e18;


int n, m;
vector<pair<int, int>> g[N];
int di[N], tr[N];


signed main()
{
    fast;
    fre("input");


    cin >> n >> m;
    FOR(i, 1, m)
    {
        int a, b, w;
        cin >> a >> b >> w;
        g[a].push_back({b, w});
        g[b].push_back({a, w});
    }


    FOR(i, 1, n)
    di[i] = INF;
    di[1] = 0;


    priority_queue<pair<int, int>> pq;
    pq.push({0, 1});


    while (!pq.empty())
    {
        int d = -pq.top().first;
        int u = pq.top().second;
        pq.pop();


        if (d > di[u])
            continue;


        for (auto e : g[u])
        {
            int v = e.first, w = e.second;
            if (di[v] > di[u] + w)
            {
                di[v] = di[u] + w;
                tr[v] = u;
                pq.push({-di[v], v});
            }
        }
    }


    if (di[n] == INF)
    {
        cout << -1;
        return 0;
    }


    vector<int> path;
    for (int v = n; v != 1; v = tr[v])
        path.push_back(v);
    path.push_back(1);
    reverse(all(path));


    for (int x : path)
        cout << x << " ";
    return 0;
}
