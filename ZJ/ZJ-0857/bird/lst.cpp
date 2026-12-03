#include<bits/stdc++.h>
#define int long long
using namespace std;
int n;
int a[20];
int pw[405];
int ans=0;
#define ull long long
unordered_map<ull,bool>mp[20];
unordered_map<ull,bool>mp2;
const int mod=1e9+7;
void solve(int i,int fx){
    // cerr<<"solve("<<i<<","<<fx<<")\n";
    int b[20];
    if(i==n+1 || i==0){
        // cerr<<"SSS";
        ull tmp=0;
        for(int j=1;j<=n;j++)tmp=tmp*17+a[j];
        if(mp2[tmp])return ;
        mp2[tmp]=1;
        // for(int j=1;j<=n;j++)cerr<<a[j]<<" ";
        // cerr<<'\n';
        
        int S=0;
        for(int j=1;j<=n;j++)S+=a[j];
        ans+=pw[S];
        ans%=mod;
        return ;
    }
    if(i<0 || i>n+1)return ;
    for(int j=1;j<=n;j++)b[j]=a[j];
    solve(i+1,fx);
    for(int j=1;j<=i;j++){
        for(int k=max(i,j);k<=n;k++){
            for(int p=j;p<=k;p++)a[p]=i;

            ull tmp=0;
            for(int p=1;p<=n;p++){
                tmp=tmp*17 + a[p];
            }
            // tmp=tmp*114514+i;
            // cerr<<"OK"<<tmp<<'\n';
            if(mp[i][tmp*fx]==0){
                mp[i][tmp*fx]=1;
                solve(i+fx,fx);
            }

            for(int p=1;p<=n;p++)a[p]=b[p];
        }
    }
}
signed main(){
    freopen("bird3.in","r",stdin);
    int c,t;cin>>c>>t;
    while(t--){
        for(int i=0;i<=16;i++)mp[i].clear();
        mp2.clear();
        int p;cin>>n>>p;
        ans=0;
        for(int i=1;i<=n;i++)cin>>a[i];
        pw[0]=1;
        for(int i=1;i<=400;i++)pw[i]=pw[i-1]*p%mod;
        for(int i=1;i<=n;i++)solve(i,1),solve(n-i+1,-1);
        cout<<ans<<'\n';
    }
}
/*
0 1
3 1
3 2 1
*/