#include <bits/stdc++.h>
using namespace std;
int n,k;
vector<int> a;
void f(int d){
    if(d==k){
        for(int i=0;i<k;i++) cout<<a[i]<<(i+1==k?'\n':' ');
        return;
    }
    for(int x=1;x<=n;x++){
        a[d]=x;
        f(d+1);
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n>>k;
    a.resize(k);
    f(0);
}
