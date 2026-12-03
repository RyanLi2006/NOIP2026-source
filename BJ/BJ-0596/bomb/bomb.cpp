#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int c,t,n,q,x,y,a[N],b[N],cnt[N],ans,cnt1[N];
stack<int>x1[N],x2[N];
vector<int>g[N];
void dfs1(int cnt2,int mx){
    if(cnt2==n){
        ans=min(ans,mx);
        return;
    }
    for(int i=1;i<=n;i++){
        if(cnt[i]<2&&!cnt1[i]){
            cnt1[i]++;
            int x=min(a[i]+(!x1[i].empty()?x1[i].top():0)+(!x2[i].empty()?x2[i].top():0),b[i]);
            for(auto j:g[i]){
                if(x1[j].empty()||x>=x1[j].top()){
                    if(!x1[j].empty()){
                        x2[j].push(x1[j].top());
                    }
                    x1[j].push(x);
                }else if(x2[j].empty()||x>=x2[j].top()){
                    x2[j].push(x);
                }
                cnt[j]--;
            }
            dfs1(cnt2+1,max(mx,x));
            cnt1[i]--;
            for(auto j:g[i]){
                cnt[j]++;
                if(x==x1[j].top()){
                    x1[j].pop();
                    x2[j].pop();
                }else if(x2[j].top()==x){
                    x2[j].pop();
                }
            }
        }
    }
}
void dfs(int x,int cntx,int cnta,int cntb){
    dfs1(cntx,0);
    if(cnta){
        for(auto nx:g[x]){
            if(cnt1[nx]==0){
                for(auto nnx:g[nx]){
                    cnt[nnx]--;
                }
            }
            cnt1[nx]++;
            dfs(nx,cntx+(cnt[nx]==1),cnta-1,cntb);
            cnt1[nx]--;
            if(cnt1[nx]==0){
                for(auto nnx:g[nx]){
                    cnt[nnx]++;
                }
            }
        }
    }
    if(cntb){
        for(int i=1;i<=n;i++){
            if(i!=x&&cnt1[i]){
                cnt1[i]++;
                dfs(i,cntx,cnta,cntb-1);
                cnt1[i]--;
            }
        }
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
            g[i].clear();
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        for(int i=1;i<=n;i++){
            cnt[i]=g[i].size();
        }
        while(q--){
            cin>>x>>y;
            x=min(x,2*n);
            y=min(y,2*n);
            for(int i=1;i<=n;i++){
                cnt1[i]++;
                for(auto nx:g[i]){
                    cnt[nx]--;
                }
                dfs(i,1,x,y);
                for(auto nx:g[i]){
                    cnt[nx]++;
                }
                cnt1[i]--;
            }
            cout<<ans<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
