#include<bits/stdc++.h>
using namespace std;
#define int long long
typedef pair<int,int> pii;
const int N=5e3+3,mod=1e9+7;
int testid,T,n,p,a[N],ans,b[N],cnt[40];
inline int hs(int x,int y){
    if(x>y)swap(x,y);
    return (x-1)*n+y-1;
}
inline int qpow(int a,int b){
    int res=1;while(b){
        if(b&1)res=res*a%mod;
        a=a*a%mod,b>>=1;
    }return res;
}
inline int calc(){
    int sum=0;for(int i=1;i<=n;i++)sum+=b[i];
    for(int state=0;state<(1<<n);state++){
        vector<pii>v;vector<int>pos1,pos2;int tmp=state,ok=true;
        for(int i=1;i<=n;i++){
            if(tmp&1)pos1.push_back(i);
            else pos2.push_back(i);
            tmp>>=1;
        }
        for(auto item:pos1){
            if(b[item]==0)ok=false;
            v.push_back({min(b[item],item),max(b[item],item)});
        }
        for(auto item:pos2){
            if(b[item]!=a[item])ok=false;
            for(auto jtem:v)if(jtem.first<=item&&jtem.second>=item)ok=false;
        }
        for(auto item:pos1){
            if(item>b[item]&&b[b[item]]>=item)ok=false;
            if(item<b[item]&&b[b[item]]<=item)ok=false;
        }
        if(ok)return qpow(p,sum);
    }return 0;
}
inline void dfs(int len){
    if(len==n){ans+=calc();ans%=mod;return;}
    for(int i=0;i<=n;i++){
        if(i==0&&a[len+1]!=0)continue;
        b[len+1]=i,dfs(len+1);
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>testid>>T;
    while(T--){
        cin>>n>>p;ans=0;
        for(int i=1;i<=n;i++)cin>>a[i],b[i]=a[i];
        dfs(0);cout<<ans<<'\n';
    }
    return 0;
}
/*
0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3
*/