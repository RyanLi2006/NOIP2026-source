#include <bits/stdc++.h>
using namespace std;
#define int long long
#define MAXN 200005
int n,q;
vector<int> edge[MAXN];
int a[MAXN],b[MAXN];
bool ok[MAXN];
int lian[MAXN];
int ans = 1e18;
bool vis[MAXN];
set<int> s;
int maxn = -1,maxn2 = -1;
int nans = 0;
void meiju(){
    if(s.size() == 0){
        ans = min(ans,nans);
        return ;
    }
    int pre = nans,premax1 = maxn,premax2 = maxn2;
    for(auto it = s.begin(); it != s.end(); it++){
        int i = *it;
        if(maxn == -1 && maxn2 == -1){
            nans = max(nans,min(a[i],b[i]));
            maxn = min(a[i],b[i]);
        }else if(maxn2 == -1){
            int tmp = min(a[i] + maxn,b[i]);
            nans = max(nans,tmp);
            if(tmp >= maxn) maxn2 = maxn,maxn = tmp;
            else if(tmp >= maxn2) maxn2 = tmp;
        }else{
            int tmp = min(a[i] + maxn + maxn2,b[i]);
            nans = max(nans,tmp);
            if(tmp >= maxn) maxn2 = maxn,maxn = tmp;
            else if(tmp >= maxn2) maxn2 = tmp;
        }
        for(int v : edge[i]){
            lian[v]--;
            if(lian[v] <= 1 && ok[v] && !vis[v]) s.insert(v),vis[v] = 1;
        }
        s.erase(i);
        ok[i] = 0;
        vis[i] = 0;
        meiju();
        s.insert(i);
        ok[i] = 1;
        vis[i] = 1;
        for(int v : edge[i]){
            if(lian[v] <= 1 && ok[v] && vis[v] && s.count(v)) s.erase(v),vis[v] = 0;
            lian[v]++;
        }
        nans = pre,maxn = premax1,maxn2 = premax2;
    }
}
set<int> can;
int w,r;
void zuo(int now){
    int zhi = 0;
    for(int j = 0; j < n; j++) zhi = zhi + ok[j+1] * (1 << j);
    can.insert(zhi);
    ok[now] = 0;
    if(w){
        for(int v : edge[now]){
            if(ok[v] && w) w--,zuo(v),w++;
        }
    }
    if(r){
        for(int j = 1; j <= n; j++) if(!ok[j]) r--,zuo(j),r++;
    }
    
}
void solve()
{
    ans = 1e18;
    scanf("%lld%lld",&n,&q);
    for(int i = 1; i <= n; i++) edge[i].clear();
    for(int i = 1; i <= n; i++) lian[i] = 0;
    for(int i = 1; i <= n; i++) scanf("%lld%lld",&a[i],&b[i]),ok[i] = 1;
    for(int i = 1; i < n; i++){
        int u,v; scanf("%lld%lld",&u,&v);
        edge[u].push_back(v);
        edge[v].push_back(u);
        lian[u]++,lian[v]++;
    }
    while(q--){
        scanf("%lld%lld",&w,&r);
        can.clear();
        for(int i = 1; i <= n; i++) memset(ok,1,sizeof(ok)),zuo(i);
        for(int i = 0; i < (1 << n); i++){
            for(int j = 0; j < n; j++) if(i & (1 << j)) ok[j+1] = 1; else ok[j+1] = 0;
            if(can.count(i)){
                nans = 0;
                maxn = maxn2 = -1;
                s.clear();
                for(int j = 1; j <= n; j++){
                    if(!ok[j]){
                        for(int v : edge[j]) lian[v]--;
                    }
                }
                for(int j = 1; j <= n; j++) if(lian[j] <= 1 && ok[j]) s.insert(j),vis[j] = 1;
                meiju();
                for(int j = 1; j <= n; j++) vis[j] = 0;
            }
        }
        printf("%lld ",ans);
    }
    printf("\n");
}
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,T; scanf("%lld%lld",&c,&T);
    while(T--) solve();
    return 0;
}