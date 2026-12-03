#include<bits/stdc++.h>
using namespace std;
using lld=long long;
vector<vector<int>> vis;
vector<int> tmp;
const int mod=1e9+7;
lld n,p;
lld f(lld a,lld b){
    lld ans=1;
    while(b){
        if(b&1) ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
lld dfs(){
    for(int i=0;i<vis.size();i++){
        if(tmp==vis[i]) return 0;
    }
    lld ans=0;
    vis.emplace_back(tmp);
    int sum=0;
    for(int i=1;i<=n;i++){
        sum+=tmp[i];
    }
    ans+=f(p,sum);
    for(int i=1;i<=n;i++){
        for(int l=1;l<=i;l++){
            vector<int> old=tmp;
            tmp[l]=i;
            for(int j=l;j<=i;j++){
                tmp[j]=i;
            }
            for(int r=max(i,l);r<=n;r++){
                tmp[r]=i;
                ans+=dfs();
            }
            tmp=old;
        }
    }
    return ans;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        tmp.resize(n+1);
        vis.clear();
        for(int i=1;i<=n;i++){
            cin>>tmp[i];
        }
        cout<<dfs()<<'\n';
    }
    return 0;
}