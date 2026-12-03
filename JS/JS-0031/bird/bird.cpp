#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int mod=1e9+7;
set<vector<int> > s;
int fp(int x,int y){
    int ans=1;
    while(y){
        if(y&1)ans=(ll)ans*x%mod;
        x=(ll)x*x%mod;
        y>>=1;
    }
    return ans;
}
ll ans;
int p;
void dfs(const vector<int>& now){
    if(!s.insert(now).second)return;
    int sum=0;
    for(int i=1;i<now.size();++i)sum+=now[i];
    ans+=fp(p,sum);
    for(int i=1;i<now.size();++i)
        for(int j=i;j<now.size();++j){
            for(int k=i;k<=j;++k){
                vector<int> nex=now;
                for(int l=i;l<=j;++l){
                    nex[l]=k;
                }
                dfs(nex);
            }
        }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n;
        cin>>n>>p;
        vector<int> a(n+1);
        for(int i=1;i<=n;++i)cin>>a[i];
        s.clear();
        ans=0;
        dfs(a);
        cout<<ans<<'\n';
    }
}
