#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5010;
const int mod=1e9+7;
int n,p;
int qpow(int a,int b){
    int ans=1;
    a%=mod;
    while(b){
        if(b&1){
            ans=ans*a;
            ans%=mod;
        }
        b>>=1;
        a=a*a;
        a%=mod;
    }
    return ans;
}
set<vector<int> >se;
int ans=0;
vector<int> s;
void dfs(int st){
    if(se.count(s))return;
    else{
        se.insert(s);
        int sum=0;
        for(int i=1;i<=n;i++){
            sum+=s[i];
        }
        ans+=qpow(p,sum);
        ans%=mod;
    }
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            for(int x=l;x<=r;x++){
                vector<int> z;
                z.resize(n+1);
                for(int i=1;i<=n;i++){
                    z[i]=s[i];
                }
                for(int i=l;i<=r;i++){
                    s[i]=x;
                }
                dfs(r);
                for(int i=1;i<=n;i++){
                    s[i]=z[i];
                }
            }
        }
    }
}
void solve(){
    cin>>n>>p;
    se.clear();
    s.clear();
    s.resize(n+1);
    ans=0;
    for(int i=1;i<=n;i++){
        cin>>s[i];
    }
    dfs(0);
    cout<<ans<<"\n";
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    
    return 0;
}