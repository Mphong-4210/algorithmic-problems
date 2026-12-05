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


const int N = 1e5 + 5;


int n, m, cur, cnt, ans;
int k[N], tin[N], low[N], comp[N], sum[N], dp[N];
bool in[N];
vector<int> g[N];
stack<int> st;


void dfs(int u)
{
    tin[u] = low[u] = ++cur;
    st.push(u);
    in[u] = true;


    for (int v : g[u])
    {
        if (!tin[v])
        {
            dfs(v);
            low[u] = min(low[u], low[v]);
        }
        else if (in[v])
        {
            low[u] = min(low[u], tin[v]);
        }
    }


    if (low[u] == tin[u])
    {
        cnt++;
        while (true)
        {
            int x = st.top();
            st.pop();
            in[x] = false;
            comp[x] = cnt;
            sum[cnt] += k[x];
            if (x == u)
                break;
        }
    }
}


signed main()
{
    fast;
    fre("input");


    cin >> n >> m;
    FOR(i, 1, n)
        cin >> k[i];
    FOR(i, 1, m)
    {
        int a, b;
        cin >> a >> b;
        g[a].push_back(b);
    }


    FOR(i, 1, n)
    if (!tin[i]) dfs(i);


    vector<vector<int>> members(cnt + 1);
    FOR(i, 1, n)
    members[comp[i]].push_back(i);


    FOR(c, 1, cnt)
    {
        int best = 0;
        for (int u : members[c])
        {
            for (int v : g[u])
            {
                if (comp[v] != c)
                    best = max(best, dp[comp[v]]);
            }
        }
        dp[c] = sum[c] + best;
        ans = max(ans, dp[c]);
    }


    cout << ans;


    return 0;
}
