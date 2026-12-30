#include <bits/stdc++.h>
using namespace std;
set<int> s;
void f(int n){
    for(int x=1;x*x<=n;x++) if(n%x==0){
        int y=n/x;
        int z=(x-1)*(y+1);
        if(s.insert(z).second&&z>0) f(z);
    }
}
int main(){
    FILE* q=fopen("zero.inp","r");
    if(q){fclose(q);freopen("zero.inp","r",stdin);freopen("zero.out","w",stdout);}
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    f(n);
    cout<<s.size()<<'\n';
    bool first=true;
    for(int x:s){
        if(!first) cout<<' ';
        first=false;
        cout<<x;
    }
}
