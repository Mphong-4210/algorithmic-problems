#include <bits/stdc++.h>
using namespace std;
int n;
long long sum=0,best=LLONG_MAX;
vector<long long> a,suf;
array<long long,3> res;
void f(int i,array<long long,3> s){
    sort(s.begin(),s.end());
    if(i==n){
        long long d=s[2]-s[0];
        if(d<best) best=d,res=s;
        return;
    }
    long long rem=suf[i];
    long long lo=min(s[0]+rem,sum/3);
    long long hi=max(s[2],(sum+2)/3);
    if(max(0LL,hi-lo)>=best) return;
    for(int j=0;j<3;j++){
        if(j&&s[j]==s[j-1]) continue;
        auto t=s;
        t[j]+=a[i];
        f(i+1,t);
    }
}
int main(){
    FILE* q=fopen("chiaqua.inp","r");
    if(q){fclose(q);freopen("chiaqua.inp","r",stdin);freopen("chiaqua.out","w",stdout);}
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n;
    a.resize(n);
    for(auto &x:a){cin>>x;sum+=x;}
    sort(a.rbegin(),a.rend());
    suf.resize(n+1);
    for(int i=n-1;i>=0;i--) suf[i]=suf[i+1]+a[i];
    array<long long,3> g={0,0,0};
    for(long long x:a){sort(g.begin(),g.end());g[0]+=x;}
    sort(g.begin(),g.end());
    best=g[2]-g[0];
    res=g;
    f(0,{0,0,0});
    cout<<res[0]<<' '<<res[1]<<' '<<res[2];
}
