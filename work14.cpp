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


const int N = 10005;
const int INF = 1e18;


vector<pair<int, int>> g[N];
int d[N];


void dijkstra(int s)
{
    FOR(i, 0, N - 1)
    d[i] = INF;


    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;


    d[s] = 0;
    pq.push({0, s});


    while (!pq.empty())
    {
        pair<int, int> top = pq.top();
        pq.pop();
        int du = top.first, u = top.second;


        if (du > d[u])
            continue;


        for (auto e : g[u])
        {
            int v = e.first, w = e.second;
            if (d[v] > du + w)
            {
                d[v] = du + w;
                pq.push({d[v], v});
            }
        }
    }
}


signed main()
{
    fast;
    fre("input");


    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;


        FOR(i, 0, N - 1)
        g[i].clear();


        FOR(i, 1, k)
        {
            int a, b, c;
            cin >> a >> b >> c;
            g[a].push_back({b, c});
        }


        int s, e;
        cin >> s >> e;


        dijkstra(s);


        if (d[e] == INF)
            cout << "NO\n";
        else
            cout << d[e] << "\n";
    }


    return 0;
}
