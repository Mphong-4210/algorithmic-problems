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


int n;
string name[N];
vector<pair<int, int>> adj[N];
int d[N];


int tim(string s)
{
    FOR(i, 1, n)
    if (name[i] == s)
        return i;
    return 0;
}


int dijkstra(int s, int t)
{
    FOR(i, 1, n)
    d[i] = INF;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    d[s] = 0;
    pq.push({0, s});
    while (!pq.empty())
    {
        int du = pq.top().first;
        int u = pq.top().second;
        pq.pop();
        if (du > d[u])
            continue;
        if (u == t)
            break;
        for (auto e : adj[u])
        {
            int v = e.first, w = e.second;
            if (d[u] + w < d[v])
            {
                d[v] = d[u] + w;
                pq.push({d[v], v});
            }
        }
    }
    return d[t];
}


signed main()
{
    fast;
    fre("input");


    int T;
    cin >> T;
    while (T--)
    {
        cin >> n;
        FOR(i, 1, n)
        adj[i].clear();
        FOR(i, 1, n)
        {
            int p;
            cin >> name[i] >> p;
            FOR(j, 1, p)
            {
                int v, w;
                cin >> v >> w;
                adj[i].push_back({v, w});
            }
        }
        int r;
        cin >> r;
        while (r--)
        {
            string a, b;
            cin >> a >> b;
            cout << dijkstra(tim(a), tim(b)) << "\n";
        }
    }


    return 0;
}
