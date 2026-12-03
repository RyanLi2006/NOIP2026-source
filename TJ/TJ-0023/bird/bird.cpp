#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=1e9+7;
const int maxn=5e3;
int a[maxn];
int pp(int S,int p){
    int t=1;
    for(int i=1;i<p;i++){
        t=t*10;
    }
    return (S/t)%10;
}
ll ksm(ll a,ll n){
    ll r=1;
    while(n!=0){
        if(n&1ll)r=r*a%mod;
        a=a*a%mod;
        n>>=1ll;
    }
    return r;
}
int n,p;
ll ans=0;
int f[maxn],tmp[maxn];
void work(int S){
    int c=0,s=0;
    for(int i=1;i<=n;i++){
        tmp[i]=pp(S,i);
        s+=tmp[i];
        if(tmp[i]==a[i]){
            c++;
            f[c]=i;
        }
    }
    ll coef=ksm(p,s);
    for(int i=1;i<=n;i++){
        if(tmp[i]==i){
            int l=i,r=i;
            while(l-1>=1&&tmp[l-1]==i)l--;
            while(r+1<=n&&tmp[r+1]==i)r++;
            for(int j=l;j<=r;j++)tmp[i]=-1;
        }
    }
    for(int i=1;i<=n;i++){
        if(tmp[i]==-1)continue;
        else if(tmp[tmp[i]]!=-1 && tmp[i]!=a[i])return;
    }
    ans+=coef;
    ans%=mod;
}

void dfs(int now,int Num){
    if(now==n+1){
        work(Num);
        return;
    }
    for(int i=0;i<=n;i++){
        dfs(now+1,Num*10+i);
    }
}
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    dfs(1,0);
    cout<<ans<<'\n';
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}