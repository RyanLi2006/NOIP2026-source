#include <bits/stdc++.h>
using namespace std;
using ll=long long;
constexpr ll INF=1e16;

int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // 感觉像二分答案、倍增等东西
    // 中间约束太多了，chk 好像写不出来

    // 10:20
    // 先写个理论跑不满的 O(q n\log n)
    // 最后一个样例 0.9s，希望真实数据是 migrate 同款
    // 理论能过特殊性质 ABC，数据强也有 60
    // 不要告诉我是青

    int C,T;
    cin>>C>>T;
    while(T--) {
        int n,q;
        cin>>n>>q;

        // zb,gjl
        vector<pair<ll,ll>> a(n+2);
        vector<ll> sum(n+2);
        a[0]={-INF,INF};
        a[n+1]={INF,INF};
        for(int i=1;i<=n;++i) cin>>a[i].second;
        for(int i=1;i<=n;++i) cin>>a[i].first;
        sum[0]=INF;
        for(int i=1;i<=n;++i) sum[i]=sum[i-1]+a[i].second;

        int kk=__lg(n+2);

        // need
        vector<vector<ll>> le(kk+1,vector<ll>(n+2,INF));
        vector<vector<ll>> ri(kk+1,vector<ll>(n+2,INF));
        for(int i=1;i<n+2;++i) le[0][i]={a[i-1].second};
        for(int i=0;i<n+1;++i) ri[0][i]={a[i+1].second};
        for(int k=1;k<=kk;++k)
            for(int i=0;i<n+2;++i) {
                if(i-(1<<k)>=0) {
                    int to=i-(1<<(k-1));
                    le[k][i]=max(le[k-1][i],le[k-1][to]-(sum[i-1]-(to?sum[to-1]:0)));
                }
                if(i+(1<<k)<n+2) {
                    int to=i+(1<<(k-1));
                    ri[k][i]=max(ri[k-1][i],ri[k-1][to]-(sum[to]-sum[i]));
                }
            }
        while(q--) {
            ll b,y,tim;
            cin>>b>>y>>tim;
            int r=lower_bound(a.begin(),a.end(),make_pair(y,0ll))-a.begin();
            int l=r-1;
            bool f=true;
            // f=true  ->
            // f=false <-
            tim+=y-a[l].first;

            int no=0;

            while(tim>=0) {
                // cerr<<tim<<'\n';
                if(f) {
                    tim-=a[r-1].first-a[l].first;
                    if(tim<0) break;
                    int now=r-1;
                    for(int k=kk;k>=0;--k) {
                        int to=now+(1<<k);
                        if(to>n+1) continue;
                        ll dis=a[to].first-a[now].first;
                        if(ri[k][now]<=b+sum[r-1]-sum[l]&&dis<=tim) {
                            tim-=dis;
                            now=to;
                            r=now+1;
                            no=-1;
                        }
                    }
                    tim-=a[r].first-a[r-1].first;
                    f^=true;
                } else {
                    tim-=a[r].first-a[l+1].first;
                    if(tim<0) break;
                    int now=l+1;
                    for(int k=kk;k>=0;--k) {
                        int to=now-(1<<k);
                        if(to<0) continue;
                        ll dis=a[now].first-a[to].first;
                        if(le[k][now]<=b+sum[r-1]-sum[l]&&dis<=tim) {
                            tim-=dis;
                            now=to;
                            l=to-1;
                            no=-1;
                        }
                    }
                    tim-=a[l+1].first-a[l].first;
                    f^=true;
                }
                ++no;
                if(no==2) break;
            }
            cout<<b+sum[r-1]-sum[l]<<' ';
        }
        cout<<'\n';
    }
}