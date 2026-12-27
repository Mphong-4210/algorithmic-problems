#include <bits/stdc++.h>
using namespace std;
int n;
long double p=acosl(-1.0L),t=2*p,best=-2;
vector<long long> a,cur,ans;
vector<long double> b;
void f(int i,long double s){
    if(i==n){
        if(!cur.empty()){
            long double x=sinl(s);
            if(x>best){best=x;ans=cur;}
        }
        return;
    }
    cur.push_back(a[i]);
    f(i+1,s+b[i]);
    cur.pop_back();
    f(i+1,s);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n;
    a.resize(n);b.resize(n);
    for(int i=0;i<n;i++){cin>>a[i];b[i]=remainderl((long double)a[i],t);}
    f(0,0);
    cout<<fixed<<setprecision(4)<<(double)best<<'\n';
    for(int i=0;i<(int)ans.size();i++) cout<<ans[i]<<(i+1==(int)ans.size()?'\n':' ');
}
