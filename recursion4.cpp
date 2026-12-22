#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<int> p;
    for(int x=2;x<=n;x++){
        bool ok=true;
        for(int d=2;d*d<=x;d++) if(x%d==0){ok=false;break;}
        if(ok) p.push_back(x);
    }
    vector<long long> c(n+1),b(n+1);
    c[0]=1;
    b[0]=1;
    for(int x:p) for(int s=n;s>=x;s--){
        c[s]+=c[s-x];
        if(b[s-x]) b[s]=max(b[s],b[s-x]*x);
    }
    if(!c[n]) cout<<0;
    else cout<<c[n]<<'\n'<<b[n];
}
