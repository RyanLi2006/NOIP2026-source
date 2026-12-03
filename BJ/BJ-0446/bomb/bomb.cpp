#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 2e5 + 5,Q = 1e6 + 5;
ll c,t,n,q;
struct Bomb{
    ll a,b;
}bom[N];
struct ii{
    ll u,v;
}iii[N];
struct UP{
    ll w,r;
}up[Q];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        ll ans[N],cnt[n];
        memset(ans,0,sizeof(ans));
        memset(cnt,0,sizeof(cnt));
        ll maxb = INT_MIN,maxu = INT_MIN;
        for(int i = 1;i <= n;i++){
            cin>>bom[i].a>>bom[i].b;
            ans[bom[i].a]++;
            ans[bom[i].b]++;
            maxb = max(maxb,bom[i].a);
            maxb = max(maxb,bom[i].b);
        }
        for(int i = 1;i <= n - 1;i++){
            cin>>iii[i].u>>iii[i].v;
            ans[iii[i].u]++;
            ans[iii[i].v]++;
            maxb = max(maxb,iii[i].u);
            maxb = max(maxb,iii[i].v);
        }
        for(int i = 1;i <= q;i++){
            cin>>up[i].w>>up[i].r;
            cnt[up[i].w]++;
            cnt[up[i].r]++;
            maxu = max(maxu,up[i].w);
            maxu = max(maxu,up[i].r);
        }
        ll ansans = 0,cntcnt = 0;
        for(int i = 1;i <= maxb;i++){
            ansans = max(ansans,ans[i]);
        }
        for(int i = 1;i <= maxu;i++){
            cntcnt = max(cntcnt,cnt[i]);
        }
        ll ans1,cnt1;
        for(int i = 0;i <= maxb;i++){
            if(ans[i] == ansans){
               ans1 = i;
               break;
            }
        }
        for(int i = 0;i <= maxu;i++){
            if(cnt[i] == cntcnt){
                cnt1 = i;
                break;
            }
        }
        for(int i = 1;i <= q - 1;i++){
            cout<<ans1<<" ";
        }
        cout<<cnt1;
    }
    return 0;
}
