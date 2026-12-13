#include <bits/stdc++.h>
using namespace std;


const int M = 100001;
int a[M];


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);


    int n, k, r;
    cin >> n >> k >> r;


    for (int i = 0; i < k; i++)
    {
        int x;
        cin >> x;
        a[x] = 1;
    }


    int cnt = 0;
    for (int i = 1; i <= r; i++)
        cnt += a[i];


    int ans = 0;


    for (int l = 1; l + r - 1 <= n; l++)
    {
        int R = l + r - 1;


        if (cnt < 2)
        {
            int need = 2 - cnt;
            for (int i = R; i >= l && need; i--)
            {
                if (!a[i])
                {
                    a[i] = 1;
                    cnt++;
                    ans++;
                    need--;
                }
            }
        }


        if (R == n)
            break;


        cnt -= a[l];
        cnt += a[R + 1];
    }


    cout << ans;
}
