#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5005,p=1e9+7;
int n,bas,a[20],pw[401];
set<array<int,6> >mp;
set<array<int,16> >mp2;

void solve(){
    cin>>n>>bas;mp.clear();
    a[3]=a[4]=a[5]=a[6]=a[2]=a[1]=0;
    for(int i=1;i<=n;i++)cin>>a[i];
    pw[0]=1;
    for(int i=1;i<=40;i++)pw[i]=pw[i-1]*bas%p;
    array<int,6> X={a[1],a[2],a[3],a[4],a[5],a[6]};
    int ans=0;
    mp.insert(X);queue< array<int,6> >q;q.push(X);
    while(!q.empty()){
        X=q.front();q.pop();
        int sum=0;
        for(int i:X)sum+=i;
        (ans+=pw[sum])%=p;
        for(int l=0;l<n;l++)
        for(int x=l;x<n;x++)
        for(int r=x;r<n;r++){
            auto Y=X;
            for(int u=l;u<=r;u++)Y[u]=x+1;
            if(mp.find(Y)!=mp.end())continue;mp.insert(Y);
            q.push(Y);
        }
    }
    cout<<ans%p<<'\n';
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int c,t;cin>>c>>t;
    while(t--)solve();
}
