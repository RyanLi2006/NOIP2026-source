#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int a[N];
int n,p;
int pw[N],x[N];
int ans;
void add(int &x,int y){
    x+=y;
    if(x>=mod)x-=mod;
}
int calc(vector<int>&vec){
    int t=1;
    for(int i=1;i<=n;i++)t=t*pw[vec[i]]%mod;
    return t;
}
void solve(){
    cin>>n>>p;
    pw[0]=1;
    for(int i=1;i<=n;i++)pw[i]=pw[i-1]*p%mod;
    for(int i=1;i<=n;i++)cin>>a[i];
    map<vector<int>,int>mp;
    vector<int>vec(n+1,0);
    for(int i=1;i<=n;i++)vec[i]=a[i];
    queue<vector<int>>Q;
    Q.push(vec);
    mp[vec]=1;
    int ans=0;
    while(!Q.empty()){
        auto vec=Q.front();Q.pop();
        add(ans,calc(vec));
        for(int l=1;l<=n;l++)for(int r=1;r<=n;r++)for(int x=l;x<=r;x++){
            auto nvec=vec;
            for(int j=l;j<=r;j++)nvec[j]=x;
            if(!mp[nvec])Q.push(nvec),mp[nvec]=1;
        }
    }
    cout<<ans<<'\n';
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,T;cin>>c>>T;
    while(T--)solve();
    return 0;
}