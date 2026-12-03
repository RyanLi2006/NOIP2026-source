#include <bits/stdc++.h>
#define v1 first 
#define v2 second 
#define sc scanf 
#define pr printf 
#define ll long long 
#define INF 0x3f3f3f3f3f3f3f3fll
#define IINF 0x3f3f3f3f
using namespace std;
const int N=4e5+5;
vector<int> v[N];
int a[N],b[N];
int dp[N];
void dfs1(int k,int f,int w){
    bool ok=0;
    int mx=0,smx=0;
    for(auto y:v[k]){
        if(y==f)continue;
        dfs1(y,k,w);
        if(dp[y]==-1)ok=1;
        else if(dp[y]>mx)smx=mx,mx=dp[y];
        else smx=max(smx,dp[y]);
    }
    if(ok)dp[k]=-1;
    else{
        dp[k]=min((ll)a[k]+mx+smx,(ll)b[k]);
        if(dp[k]>w)dp[k]=-1;
    }
}
int len[N],son[N];
vector<int> vv;
int cnt;
void dfs2(int k,int f){
    len[k]=-IINF;son[k]=0;
    if(~dp[k])return;
    ++cnt;
    len[k]=0;
    for(auto y:v[k]){
        if(y==f)continue;
        dfs2(y,k);
        if(len[y]+1>len[k]){
            len[k]=len[y]+1;son[k]=y;
        }        
    }
    for(auto y:v[k]){
        if(y==f)continue;
        if(len[y]>=0&&y!=son[k])vv.push_back(len[y]+1);
    }
    if(!f)vv.push_back(len[k]);
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int _,t;sc("%d%d",&_,&t);
    while(t--){
        int n,q;sc("%d%d",&n,&q);
        for(int i=1; i <= n; i++)sc("%d%d",&a[i],&b[i]);
        for(int i=1; i <= n; i++)v[i].clear();
        for(int i=1,x,y; i < n; i++){
            sc("%d%d",&x,&y);
            v[x].push_back(y);v[y].push_back(x);
        }
        bool ok=1;
        for(int i=1; i <= n; i++)ok&=a[i]==b[i];
        while(q--){
            int c,d;
            int l=0,r=1e9;
            sc("%d%d",&c,&d);
            int ans=1e9;
            while(l<r){
                int mid=l+r>>1;
                bool ok=0;
                for(int i=1; i <= n; i++){
                    vv.clear();cnt=0;
                    dfs1(i,0,mid);
                    dfs2(i,0);
                    sort(vv.begin(),vv.end());
                    reverse(vv.begin(),vv.end());
                    if(!cnt){
                        ok=1;break;
                    }
                    cnt=(cnt-1)*2;
                    for(int j=1; j < vv.size(); j++)vv[j]+=vv[j-1];
                    int res=vv.size()?vv[min((int)vv.size()-1,d)]:0;
                    if(cnt-res<=c){
                        ok=1;break;
                    }
                }
                if(ok)r=mid;else l=mid+1;
            }
            ans=l;
            pr("%d ",ans);
        }pr("\n");
    }
    return 0;
}