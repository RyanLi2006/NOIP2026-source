#include<bits/stdc++.h>
using namespace std;
#define MAXN 20007
long long C,T,n,q,a[MAXN],b[MAXN],w[MAXN],r[MAXN],f[MAXN],f3[MAXN],u,v,ans=INT_MAX,topn,K1;
vector<long long>f2;
vector<long long>t[MAXN];
vector<long long>h[MAXN];
void dfs3(long long idx,long long top1,long long top2){
    if(f3[idx]==0)return;
    f3[idx]=0;
    long long ntp1=top1,ntp2=top2;
    if(a[idx]>=top1)ntp2=ntp1,ntp1=a[idx];
    else if(a[idx]>=ntp2)ntp2=a[idx];
    K1+=min(a[idx]+top1+top2,b[idx]);
    for(int i=0;i<t[idx].size();i++){
        dfs3(t[idx][i],ntp1,ntp2);
    }
}
void dfs2(long long idx){
    if(f[idx]==0)return;
    f[idx]=0;f3[idx]=1;
    long long fl=0;
    for(int i=0;i<t[idx].size();i++){
        if(f[t[idx][i]]==1)fl=1;
        dfs2(t[idx][i]);
    }
    if(fl==0)h[topn].push_back(idx);
}
void check(){
    topn=0;
    for(int i=0;i<n;i++){
        dfs2(i);topn++;
    }
    long long K=0;
    for(int i=0;i<topn;i++){
        long long cnt=INT_MAX;
        for(int j=0;j<h[i].size();j++){
            u=h[i][j];
            K1=0;
            dfs3(u,0,0);
            cnt=min(cnt,K1);
        }
        if(h[i].size()==0)cnt=0;
        K+=cnt;
    }
    ans=min(ans,K);
}
void dfs(long long idx,long long stp,long long stpr){
    if(stp==0){
        check();return;
    }
    if(f[idx]==0)f[idx]=1,f2.push_back(idx);
    for(int i=0;i<t[idx].size();i++){
        dfs(t[idx][i],stp-1,stpr);
    }
    for(int i=0;i<f2.size();i++)dfs(f2[i],stp,stpr-1);
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=0;i<n;i++)cin>>a[i]>>b[i];
        for(int i=1;i<n;i++)cin>>u>>v,--u,--v,t[u].push_back(v),t[v].push_back(u);
        for(int i=0;i<q;i++)cin>>w[i]>>r[i];
        for(int i=0;i<q;i++){
            ans=INT_MAX;
            for(int j=0;j<n;j++)dfs(j,w[i],r[i]);
            cout<<ans<<endl;
        }
    }
    return 0;
}
