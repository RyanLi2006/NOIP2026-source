#include<bits/stdc++.h>
using namespace std;
#define fi first
#define sc second
#define pii pair<int,int>
#define pdd pair<double,double>
#define pb push_back
#define umap unordered_map
#define mset multiset
#define pq priority_queue
#define ull unsigned long long
#define i128 __int128
#define ld long double
#define fixs fixed<<setprecision
#define FileIn(x) freopen(x".in","r",stdin)
#define FileOut(x) freopen(x".out","w",stdout)
#define FileIO(x) FileIn(x),FileOut(x)
const int maxn=(1<<16)+10;
const int mod=1e9+7;
int n,p,a[maxn],f[maxn],pw[maxn];
void add(int &x,int y){
    x+=y,((x>=mod)&&(x-=mod));
}
void solve(){
    cin>>n>>p,f[0]=pw[0]=1;
    for(int i=1;i<=n*n;i++) pw[i]=1ll*pw[i-1]*p%mod;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<(1<<n);i++) f[i]=0;
    for(int i=0;i<(1<<n);i++){
        for(int j=1;j<=n;j++){
            if((i>>(j-1))&1) continue;
            if(a[j]==0) add(f[i|(1<<(j-1))],f[i]);
            for(int k=1;k<=n;k++){
                if(a[j]==k) add(f[i|(1<<(j-1))],1ll*f[i]*pw[k]%mod);
                else{
                    bool flg=1;
                    int l=min(j,k),r=max(j,k);
                    for(int x=l;x<=r;x++) flg&=(((i>>x)&1)||(x==j));
                    if(flg) cerr<<i<<" "<<j<<" "<<k<<endl,add(f[i|(1<<(j-1))],1ll*f[i]*pw[k]%mod);
                }
            }
        }
        cerr<<f[i]<<" ";
    }cerr<<endl;
    cout<<f[(1<<n)-1]<<endl;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c=0,t=1;
    cin>>c>>t;
    while(t--) solve();
    return 0;
}