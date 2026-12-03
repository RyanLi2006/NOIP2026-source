#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=15,inf=0x3f3f3f3f3f3f3f3fll;
int a[N],b[N],n,q,S;
vector<int> E[N],cpn[N];
void dfs(int u,int f){
    cpn[u].push_back(1<<u);
    vector<int> tmp;
    for(int it:E[u])if(it^f){dfs(it,u);
        tmp.clear();
        for(int l:cpn[it])for(int r:cpn[u])tmp.push_back(l|r);
        for(int c:tmp)cpn[u].push_back(c);
    }
}
int dp[N][N];
void efs(int u,int f){
    dp[u][0]=0;
    for(int it:E[u])if((it^f) && ((S>>it)&1)){
        efs(it,u);
        vector<int> tmp(N,0);
        for(int l=0;l<N;l++)for(int r=0;l+r<N;r++)tmp[l+r]=max(tmp[l+r],dp[u][l]+dp[it][r]+!!r);
        for(int i=0;i<N;i++)dp[u][i]=tmp[i];
    }
}
pair<int,int> gfs(int u,int f){
    vector<int> s;
    pair<int,int> res={1<<u,a[u]};
    for(int it:E[u])if((it^f) && ((S>>it)&1)){
        auto P=gfs(it,u);
        res.first|=P.first;
        s.push_back(P.second);
    }
    sort(s.begin(),s.end()),reverse(s.begin(),s.end());
    for(int i=0;i<min(2ull,1ull*s.size());i++)res.second+=s[i];
    res.second=min(res.second,b[u]);
    return res;
}
void solve(){
    cin>>n>>q;
    for(int i=0;i<N;i++)a[i]=b[i]=0,E[i].clear(),cpn[i].clear();
    for(int i=1;i<=n;i++)cin>>a[i]>>b[i],a[i]=min(a[i],b[i]);
    for(int i=1,l,r;i<n;i++)cin>>l>>r,E[l].push_back(r),E[r].push_back(l);
    dfs(1,0);
    vector<int> tot;
    for(int i=1;i<=n;i++)for(int it:cpn[i])tot.push_back(i);
    while(q--){
        int w,r,ans=inf;
        cin>>w>>r;
        for(int it:tot){
            int del=0;
            S=it;
            for(int i=1;i<=n;i++)if((it>>i)&1){
                memset(dp,0,sizeof(dp)),efs(i,0);
                del=max(del,dp[i][min(r,n)]);
            }
 //           cout<<it<<'|'<<del<<' '<<2*__builtin_popcountll(it)-2-del<<' '<<w<<'\n';
            if((2*__builtin_popcountll(it)-2-del)>w)continue;
            S=(1ll<<(n+1))-2-S;
            int cur=0;
            unordered_map<int,int> mp;
            for(int i=1;i<=n;i++)if((S>>it)&1){
                pair<int,int> P=gfs(i,0);
                if(mp.count(P.first))mp[P.first]=min(mp[P.first],P.second);
                else mp[P.first]=min(inf,P.second);
            }
            for(auto P:mp)cur+=P.second;
            ans=min(ans,cur);
        }
        cout<<ans<<endl;
    }
}
main(){
    freopen("bomb.in","r",stdin),freopen("bomb.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--)solve();
}