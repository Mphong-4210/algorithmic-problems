#include <bits/stdc++.h>
using namespace std;
int main(){
    FILE* q=fopen("Chonso.inp","r");
    if(q){fclose(q);freopen("Chonso.inp","r",stdin);freopen("Chonso.out","w",stdout);}
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<vector<long long>> a(n+1,vector<long long>(n+1));
    for(int i=1;i<=n;i++) for(int j=1;j<=n;j++){
        cin>>a[i][j];
        a[i][j]=-a[i][j];
    }
    vector<long long> u(n+1),v(n+1),mn(n+1);
    vector<int> p(n+1),w(n+1);
    const long long inf=4000000000000000000LL;
    for(int i=1;i<=n;i++){
        p[0]=i;
        int j0=0;
        fill(mn.begin(),mn.end(),inf);
        vector<char> used(n+1);
        do{
            used[j0]=1;
            int i0=p[j0],j1=0;
            long long d=inf;
            for(int j=1;j<=n;j++) if(!used[j]){
                long long cur=a[i0][j]-u[i0]-v[j];
                if(cur<mn[j]) mn[j]=cur,w[j]=j0;
                if(mn[j]<d) d=mn[j],j1=j;
            }
            for(int j=0;j<=n;j++){
                if(used[j]) u[p[j]]+=d,v[j]-=d;
                else mn[j]-=d;
            }
            j0=j1;
        }while(p[j0]);
        do{
            int j1=w[j0];
            p[j0]=p[j1];
            j0=j1;
        }while(j0);
    }
    long long ans=0;
    for(int j=1;j<=n;j++) ans-=a[p[j]][j];
    cout<<ans;
}
