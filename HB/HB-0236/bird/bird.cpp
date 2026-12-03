#include<bits/stdc++.h>
using namespace std;
int a[100001],mod=1e9+7;
int n,p;
long long ans=0;
int b[100001];
map<pair<int,pair<int,int> >,int>mp;
long long qp(long long x,int y){
    long long ans=1;
    while(y){
        if(y&1){
            ans*=x;
            ans%=mod;
        }
        x*=x;
        x%=mod;
        y>>=1;
    }
}
void dfs(int x){
    if(x==n+1){
            int sum=0;
        for(int i=1;i<=n;i++){
            sum+=a[i];
        }
        if(mp[{a[1],{a[2],a[3]}}]==1){
            return;
        }
        mp[{a[1],{a[2],a[3]}}]=1;
        ans+=qp(p,sum);
        return;
    }
    for(int i=1;i<=n;i++){
        for(int j=i;j>=1;j--){
            for(int k=i;k<=n;k++){
                int b[3]={a[1],a[2],a[3]};
                for(int y=j;y<=k;y++){
                    a[y]=x;
                }
                dfs(x+1);
                for(int y=j;y<=k;y++){
                    a[y]=b[y];
                }
            }
        }
    }
}
int main(){
    int c,t;
    cin>>c>>t;
    while(t--){
            mp.clear();
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        dfs(1);
        cout<<ans<<endl;
        ans=0;
    }
    return 0;
}
