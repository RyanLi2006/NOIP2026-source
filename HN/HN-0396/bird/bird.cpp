#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int qpow(int a,int p){
    int ans=1;
    while(p){
        if(p&1){
            ans=ans*a%mod;
        }
        p>>=1,a=a*a%mod;
    }
    return ans;
}
int T,n,m,ans;
vector<int>a;
map<vector<int>,bool>mp;
void dfs(vector<int>a){
    if(mp[a]){
        return;
    }
    mp[a]=1;
    int sum=0;
    for(auto i:a){
        sum+=i;
    }
    ans=(ans+qpow(m,sum))%mod;
    for(int x=1;x<=n;x++){
        for(int l=1;l<=x;l++){
            for(int r=x;r<=n;r++){
                vector<int>pre=a;
                for(int i=l-1;i<r;i++){
                    pre[i]=x;
                }
                dfs(pre);
            }
        }
    }
    return;
}
void work(){
    cin>>n>>m;
    mp.clear(),a.clear();
    for(int i=1,x;i<=n;i++){
        cin>>x;
        a.push_back(x);
    }
    ans=0;
    dfs(a);
    cout<<ans<<"\n";
    return;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>T>>T;
    while(T--){
        work();
    }
    return 0;
}