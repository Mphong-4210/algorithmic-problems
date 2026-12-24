#include <bits/stdc++.h>
using namespace std;
int n;
string s;
void f(int i,int b){
    if(i==n){cout<<s<<'\n';return;}
    s[i]='A';
    f(i+1,0);
    if(!b){
        s[i]='B';
        f(i+1,1);
    }
}
int main(){
    FILE* q=fopen("Taoxau.inp","r");
    if(q){fclose(q);freopen("Taoxau.inp","r",stdin);freopen("Taoxau.out","w",stdout);}
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n;
    s.resize(n);
    f(0,0);
}
