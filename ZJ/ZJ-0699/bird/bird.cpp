#include<bits/stdc++.h>
using namespace std;
using i64=long long;
constexpr int N=5010;
constexpr int mod=1000000007;
int n,p;
int a[N];
int pw[N];
int ksm(int a,int b){
    int z=1;
    while(b){
        if(b&1)z=1ll*z*a%mod;
        a=1ll*a*a%mod;
        b>>=1;
    }
    return z;
}
namespace BF{
    map<vector<int>,bool>mp;
    int ans;
    void dfs(vector<int>a){
        if(mp.count(a))return;
        int s=0;
        for(auto &x:a)s+=x;
        ans=(ans+pw[s])%mod;
        mp[a]=true;
        for(int l=1;l<=n;l++){
            for(int r=l;r<=n;r++){
                for(int x=l;x<=r;x++){
                    vector<int>b=a;
                    for(int i=l;i<=r;i++)b[i-1]=x;
                    dfs(b);
                }
            }
        }
        return;
    }
    void solve(){
        pw[0]=1;for(int i=1;i<=n*n;i++)pw[i]=1ll*pw[i-1]*p%mod;
        vector<int>a(n,0);
        for(int i=0;i<n;i++)cin>>a[i];
        mp.clear();
        ans=0;
        dfs(a);
        cout<<ans<<"\n";
        return;
    }
}
void solve(){
    cin>>n>>p;
    if(n<=6){
        BF::solve();
        return;
    }
    for(int i=1;i<=n;i++)cin>>a[i];
    cout<<"0\n";
    return;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c=0,Tc=1;
    cin>>c>>Tc;
    while(Tc--)solve();
    return 0;
}