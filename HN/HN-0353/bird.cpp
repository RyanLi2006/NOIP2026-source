#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005;
const int P=1e9+7;
int a[N],f[17][17*17];
unordered_map<int,int>s;
int n,p;
int qpow(int a,int b){
    int sum=1;
    for(;b;b>>=1){
        if(b&1)sum=1ll*sum*a%P;
        a=1ll*a*a%P;
    }
    return sum;
}
void dfs(int u){
    int h=0,S=0;
    for(int i=1;i<=n;i++){
        h=(1ll*h*(n+1)%P+a[i])%P;
        (S+=a[i])%=P;
    }
    s[h]=S;
    if(u==n+1)return;
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            vector<int>w;
            for(int i=l;i<=r;i++)w.push_back(a[i]);
            for(int k=l;k<=r;k++){
                for(int i=l;i<=r;i++)a[i]=k;
                dfs(u+1);
                for(int i=l;i<=r;i++)a[i]=w[i-l];
            }
        }
    }
}
void solve(){
    cin>>n>>p; 
    bool f1=false;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(a[i]!=i)f1=true;
    }
    dfs(1);
    int ans=0;
    for(auto S:s)(ans+=qpow(p,S.second))%=P;
    cout<<ans<<"\n";
    s.clear();
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)solve();
    return 0;
}