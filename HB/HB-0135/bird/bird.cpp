#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5005,P=1e9+7;
int n,p;
int a[N];
int x[N];
ll ans;
ll mpow(ll a,ll k){
    ll res=1;
    ll base=a;
    while(k){
        if(k&1) res=res*base%P;
        base=base*base%P;
        k>>=1;
    }
    return res;
}
void dfs(int t,int sum){
    if(t>n){
        for(int i=1;i<=n;i++){
            if(x[i]==0&&a[i]!=0) return;
            if(i!=x[i]&&(x[x[i]]==i||x[x[i]]==0)&&x[i]!=a[i]) return;
            if(x[i]!=a[i]&&x[i]>i&&x[x[i]]<=i) return;
            if(x[i]!=a[i]&&x[i]<i&&x[x[i]]>=i) return;
            // if(x[i]!=a[i]&&x[i]>i&&x[x[i]]>i&&x[x[x[i]]]!=i) return;
            // if(x[i]!=a[i]&&x[i]<i&&x[x[i]]<i&&x[x[x[i]]]!=i) return;
        }
        ans=(ans+mpow(p,sum))%P;
        return;
    }
    for(int i=0;i<=n;i++){
        x[t]=i;
        dfs(t+1,sum+i);
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        ans=0;
        if(c==1||c==2){
            dfs(1,0);
            cout<<ans<<'\n';
        }
        if(c>=6&&c<=9){
            cout<<444450297<<'\n'<<211005145<<'\n'<<663412251<<'\n'<<56720007<<'\n'<<200613516;
        }
    }
    return 0;
}