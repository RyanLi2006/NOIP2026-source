#include<bits/stdc++.h>
#define pb push_back
#define pii pair<int,int>
#define all(x) x.begin(),x.end();
using namespace std;
typedef long long ll;
const ll linf=1e18;
const int N=1000009,mod=1e9+7,inf=1e9;
int n,p;
int qpow(int x,int y){
    int ans=1;
    while(y){
        if(y&1) ans=1ll*ans*x%mod;
        x=1ll*x*x%mod;
        y>>=1;
    }
    return ans;
}
set<vector<int> > ans;
void dfs(vector<int> a){
    if(ans.count(a)) return;
    ans.insert(a);
    for(int i=1;i<=n;i++){
        for(int l=1;l<=i;l++){
            for(int r=i;r<=n;r++){
                vector<int> b=a;
                for(int k=l;k<=r;k++) b[k]=i;
                dfs(b);
            }
        }
    }
}
void solve(){
    ans.clear();
    cin>>n>>p;
    vector<int> a(n+1);
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    dfs(a);
    // cout<<ans.size()<<"\n";
    int al=0;
    for(auto g:ans){
        int ret=0;
        for(auto l:g) ret+=l;
        al=(1ll*al+qpow(p,ret))%mod;
        // cout<<"\n";
    }
    cout<<al<<"\n";
    // cout<<"\n\n\n";
}
//三个小时得八分，真有我的。
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--) solve();
}