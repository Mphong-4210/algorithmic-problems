#include <bits/stdc++.h>
using namespace std;
string s;
long long m,ans=0;
void f(int i,long long x,bool ok){
    if(i==(int)s.size()){
        if(ok&&x==m) ans++;
        return;
    }
    int d=s[i]-'0';
    f(i+1,x,ok);
    f(i+1,x+d,true);
    f(i+1,x-d,true);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>s>>m;
    f(0,0,false);
    cout<<ans;
}
