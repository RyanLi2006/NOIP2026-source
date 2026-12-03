#include<bits/stdc++.h>
using namespace std;

#define int long long
const int N=10,mod=1e9+7;

int n,p,ans,a[N],b[N],pw[N*N],ls[N];
bool fl[N];
bool ch(){
    for(int i=1;i<=n;i++)ls[i]=0;
    for(int i=1;i<=n;i++){
        if(b[i]==a[i])fl[i]=1;
        else fl[i]=0;
    }
    for(int i=1;i<=n;i++){
        if(!fl[i]){
            for(int j=min(i,b[i]);j<=max(i,b[i]);j++){
                fl[j]=0;
            }
        }
    }
    for(int i=1;i<=n;i++){
        if(!fl[i]){
            for(int j=min(i,b[i]);j<=max(i,b[i]);j++){
                fl[j]=0;
            }
        }
    }
    for(int i=1;i<=n;i++){
        if(!fl[i]){
            for(int j=min(i,b[i]);j<=max(i,b[i]);j++){
                fl[j]=0;
            }
        }
    }
    for(int i=1;i<=n;i++){
        if(fl[i]||b[i]==i)continue;
        if(b[i]<i){
            for(int j=b[i];j<=i;j++){
                if(b[j]>=i)return 0;
            }
        }
        else{
            for(int j=i;j<=b[i];j++){
                if(b[j]<=i)return 0;
            }
        }
    }
    for(int i=1;i<=n;i++){
        if(ls[b[i]]){
            if(ls[b[i]]<b[i]){
                for(int j=ls[b[i]]+1;j<min(i,b[i]);j++){
                    if(b[j]<=ls[b[i]])return 0;
                }
            }
            if(i>b[i]){
                for(int j=max(ls[b[i]],b[i])+1;j<i;j++){
                    if(b[j]>=i)return 0;
                }
            }
        }
        else ls[b[i]]=i;
    }
    return 1;
}
void dfs(int x){
    if(x>n){
        if(ch()){
            int sum=0;
            for(int i=1;i<=n;i++){
                sum+=b[i];
            }
            ans=(ans+pw[sum])%mod;
        }
        return ;
    }
    for(int i=0;i<=n;i++){
        if(i==0&&a[x]!=0)continue;
        b[x]=i;
        dfs(x+1);
    }
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        pw[0]=1;
        for(int i=1;i<=n*n;i++){
            pw[i]=pw[i-1]*p%mod;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        ans=0;
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}
