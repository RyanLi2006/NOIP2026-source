#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mod=1e9+7;
int ans=0,p,n,c,t;
int a[N],b[N];
int qpow(int a,int b){
    int ans=1;
    while(b){
        if(b&1) ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
bool check(){
    int maxx=0;
    if(b[1]==1&&b[2]==1&&b[3]==0) cerr<<"!\n";
    for(int i=1;i<=n;i++){
        if(a[i]!=0&&b[i]==0){
            cerr<<i<<"\n";
            return false;
        }
        if(maxx>b[i]){
            cerr<<i<<"\n";
            return false;
        }
        if(b[i]!=a[i]) maxx=max(b[i],maxx);
    }
    return true;
}
void dfs(int x){
    if(x==n+1&&check()){
        int s=0;
        for(int i=1;i<=n;i++){
            cerr<<b[i]<<" ";
            s=(s+b[i])%(mod-1);
        }
        cerr<<qpow(p,s%(mod-1))<<"\n";
        ans=(ans+qpow(p,s%(mod-1)))%mod;
        return ;
    }
    else if(x==n+1) return ;
    for(int i=0;i<=n;i++){
        b[x]=i;
        dfs(x+1);
    }
    return ;
}
void subtask1(){
    while(t--){
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        dfs(1);
        cout<<ans<<"\n";
    }
}
void dfs2(int x,int maxx){
    if(x==n+1){
        int s=0;
        for(int i=1;i<=n;i++){
            cerr<<b[i]<<" ";
            s=(s+b[i])%(mod-1);
        }
        cerr<<qpow(p,s%(mod-1))<<"\n";
        ans=(ans+qpow(p,s%(mod-1)))%mod;
        return ;
    }
    for(int i=maxx;i<=n;i++){
        dfs2(x+1,i);
    }
}
void subtask2(){
    while(t--){
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        dfs2(1,0);
        cout<<ans<<"\n";
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    if(c<=3&&c>=1) subtask1();
    else subtask2();
    return 0;
}
//big#Surprise@26
