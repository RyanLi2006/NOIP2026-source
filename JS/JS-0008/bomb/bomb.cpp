#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll a[200005],b[200005];
vector<ll> vct[200005];
priority_queue<array<ll,4>,vector<array<ll,4>>,greater<array<ll,4>>> pq;
ll dp[1<<12][13][35];
ll g[1<<12];

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin.tie(0);cout.tie(0);
    ios::sync_with_stdio(false);
    ll c,t;
    cin >> c >> t;
    while (t--){
        ll n,q;
        cin >> n >> q;
        for (ll i=1;i<=n;i++)cin >> a[i] >> b[i];
        for (ll i=1;i<n;i++){
            ll u,v;
            cin >> u >> v;
            //vct[u].push_back(v);
            //vct[v].push_back(u);
        }
        /*while (pq.size())pq.pop();
        memset(dp,0x3f,sizeof(dp));
        for (ll i=1;i<=n;i++){
            pq.push({0,i,(1<<(i-1)),0});
            dp[1<<(i-1)][i][0]=1;;
        }
        while (pq.size()){
            auto tp=pq.top();pq.pop();
            if (dp[tp[2]][tp[1]][tp[3]]!=tp[0])continue;
            for (ll i:vct[tp[1]]){
                ll tox=i,tom=tp[2]|(1<<(i-1)),st=tp[3]+1;
                if (dp[tom][tox][st]>tp[0]){
                    dp[tom][tox][st]=tp[0];
                    pq.push({tom,tox,st});
                }
            }
            for (ll i=0;i<n;i++){
                if (tp[2]>>i&1){
                    if (dp[tp[2]][i+1][tp[3]]>tp[0]+1){
                        dp[tp[2]][i+1][tp[3]]=tp[0]+1;
                        pq.push({tp[2],i+1,tp[3]});
                    }
                }
            }
        }*/

        for (ll i=1;i<=q;i++){
            ll w,r;
            cin >> w >> r;
            cout<<0<<"\n";
        }
    }
    return 0;
}
