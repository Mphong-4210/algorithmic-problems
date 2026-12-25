#include <bits/stdc++.h>
using namespace std;
int n;
string s;
void f(int a,int b){
    if((int)s.size()==2*n){cout<<s<<'\n';return;}
    if(a<n){s.push_back('(');f(a+1,b);s.pop_back();}
    if(b<a){s.push_back(')');f(a,b+1);s.pop_back();}
}
int main(){
    FILE* q=fopen("datngoac.inp","r");
    if(q){fclose(q);freopen("datngoac.inp","r",stdin);freopen("datngoac.out","w",stdout);}
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n;
    f(0,0);
}
