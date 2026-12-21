#include <bits/stdc++.h>
using namespace std;
int n;
vector<int> a;
void f(int s,int lo){
    if(s==0){
        for(int i=0;i<(int)a.size();i++) cout<<a[i]<<(i+1==(int)a.size()?'\n':' ');
        return;
    }
    for(int x=lo;x<n&&x<=s;x++){
        a.push_back(x);
        f(s-x,x);
        a.pop_back();
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n;
    f(n,1);
}
