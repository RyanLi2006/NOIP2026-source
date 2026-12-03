#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
long long qpow(long long a,long long b){
    if(b==0)return 1;
    long long ans=1;
    while(b){
        if(b&1)ans=ans*a%mod;
        b/=2;
        a=a*a%mod;
    }return ans;
}bool is0[5007];int n,p;
long long res=0;
void dfs(int d,int sum){
    if(d==n){res=res+qpow(p,sum);res%=mod;return;}
    if(is0[d+1]){
        dfs(d+1,sum);
    }for(int i=1;i<=n;i++)dfs(d+1,i+sum);
}
void solve1(){
    res=0;
    memset(is0,0,sizeof is0);
    cin>>n>>p;
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        if(x==0)is0[i]=1;
        else is0[i]=0;
    }dfs(0,0);
    cout<<res<<endl;
}void solve2(){}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;while(t--)solve1();
}
