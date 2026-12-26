#include <bits/stdc++.h>
using namespace std;
int main(){
    FILE* q=fopen("hvxau.inp","r");
    if(q){fclose(q);freopen("hvxau.inp","r",stdin);freopen("hvxau.out","w",stdout);}
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    cin>>s;
    sort(s.begin(),s.end());
    do cout<<s<<'\n'; while(next_permutation(s.begin(),s.end()));
}
