#include <bits/stdc++.h>
using namespace std;
int n,dx[4]={-1,0,1,0},dy[4]={0,1,0,-1};
bool w[8][8];
void f(int x,int y,int d,unsigned long long m,int c,int turn,int mode,long long &ans){
    int a=x+dx[d],b=y+dy[d];
    if(a>=0&&a<8&&b>=0&&b<8&&(m>>(a*8+b)&1)){
        ans=max(ans,(long long)c-1);
        return;
    }
    if(a>=0&&a<8&&b>=0&&b<8&&!w[a][b]){
        f(a,b,d,m|(1ULL<<(a*8+b)),c+1,0,mode,ans);
        return;
    }
    if(turn&(1<<d)){
        ans=max(ans,(long long)c-1);
        return;
    }
    turn|=1<<d;
    int q[2]={(d+3)%4,(d+1)%4};
    int z=mode?2:1;
    for(int i=0;i<z;i++){
        if(turn&(1<<q[i])) ans=max(ans,(long long)c-1);
        else f(x,y,q[i],m,c,turn,mode,ans);
    }
}
int main(){
    FILE* q=fopen("conran.inp","r");
    if(q){fclose(q);freopen("conran.inp","r",stdin);freopen("conran.out","w",stdout);}
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n;
    for(int i=0;i<n;i++){
        string s;
        cin>>s;
        w[s[1]-'1'][s[0]-'A']=1;
    }
    long long a=0,b=0;
    f(0,0,2,1ULL,1,0,0,a);
    f(0,0,2,1ULL,1,0,1,b);
    cout<<a<<'\n'<<b;
}
