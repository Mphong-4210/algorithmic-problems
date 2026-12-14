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


const int N = 100005;
const int INF = 1e18;


int n, m;
vector<pair<int,int>> g[N];
int di[N];


signed main() {
    fast;
    fre("input");


    cin >> n >> m;
    FOR(i, 1, m) {
        int a, b, c;
        cin >> a >> b >> c;
        g[a].push_back({b, c});
    }


    FOR(i, 1, n) di[i] = INF;
    di[1] = 0;
    priority_queue<pair<int,int>> pq;
    pq.push({0, 1});


    while (!pq.empty()) {
        int d = -pq.top().first;
        int u = pq.top().second;
        pq.pop();


        if (d > di[u]) continue;


        for (auto e : g[u]) {
            int v = e.first, c = e.second;
            if (di[v] > di[u] + c) {
                di[v] = di[u] + c;
                pq.push({-di[v], v});
            }
        }
    }


    FOR(i, 1, n) cout << di[i] << " ";
    return 0;

}
