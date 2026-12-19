#include <bits/stdc++.h>
using namespace std;
int n,k;
vector<int> a;
void f(int x,int d){
    if(d==k){
        for(int i=0;i<k;i++) cout<<a[i]<<(i+1==k?'\n':' ');
        return;
    }
    for(int i=x;i<=n-(k-d)+1;i++){
        a.push_back(i);
        f(i+1,d+1);
        a.pop_back();
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n>>k;
    f(1,0);
}
