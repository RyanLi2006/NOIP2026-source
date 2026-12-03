#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MOD=1000000007;
inline int qpow(int a,int b){
    int ans=1;
    while(b){
        if(b&1)ans=ans*a%MOD;
        a=a*a%MOD;b=b>>1;
    }return ans;
}
const int N=5200;
int a[N],n,q,ans;
map<pair<int,int>,int>mp;
inline bool check(int *a){
    int has1=0,has2=0,sum=0;
    for(int k=1;k<=n;k++){
        has1=has1*131+a[k];
        has2=has2*13131+a[k];
        has1%=MOD;
        has2%=MOD;
        sum+=a[k];
    }
    if(mp.count(make_pair(has1,has2)))return 0;
    mp[make_pair(has1,has2)]=1;
    ans=ans+qpow(q,sum);
    ans=ans%MOD;return 1;
}
int t[N];
inline void dfs(int *a){
    vector<int> t(n*2);
    for(int i=1;i<=n;i++)
        for(int l=1;l<=i;l++)
            for(int r=i;r<=n;r++){
                for(int k=l;k<=r;k++){
                    t[k]=a[k];
                    a[k]=i;
                }
                if(check(a))dfs(a);
                for(int k=l;k<=r;k++)a[k]=t[k];
            }
}
inline void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    ans=0;
    check(a);
    dfs(a);
    cout<<ans<<'\n';
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0);
    int c,t;cin>>c>>t;
    while(t--)solve();
    return 0;
}