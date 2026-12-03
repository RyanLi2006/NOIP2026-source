#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll N=5e5;
ll a[N+5],x[N+5];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c,T;
    cin>>c>>T;
    while(T--){
        ll n,q;
        cin>>n>>q;
        set<ll> st;
        map<ll,ll> mp;
        for(ll i=1;i<=n;i++) cin>>a[i];
        for(ll i=1;i<=n;i++){
            cin>>x[i];
            mp[x[i]]=i;
            st.insert(x[i]);
        }
        while(q--){
            ll bj,now,rj;
            cin>>bj>>now>>rj;
            vector<ll> flag(n+5,0);
            map<pair<ll,ll>,bool> vis;
            auto it=st.lower_bound(now);
            if(it==st.end()){
                cout<<bj<<' ';
                continue;
            }
            ll id=mp[*it];
            bool op=1;
            while(rj>=0){
                if(id<1||id>n) break;
                if(vis[{now,bj}]) break;
                vis[{now,bj}]=1;
                ll ti=abs(now-x[id]);
                if(rj-ti<0) break;
                rj-=ti;
                now=x[id];
                if(bj>=a[id]){
                    bj+=a[id];
                    flag[id]=1;
                }else{
                    op=!op;
                }
                if(op){
                    id++;
                    while(id<=n&&flag[id]) id++;
                }else{
                    id--;
                    while(id>=1&&flag[id]) id--;
                }
            }
            cout<<bj<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
