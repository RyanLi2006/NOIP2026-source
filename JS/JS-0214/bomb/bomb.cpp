#include <bits/stdc++.h>
#define mp make_pair
#define fi first
#define sc second
using namespace std;
typedef long long ll;
typedef pair<int,int> pdd;

struct bomb{
    ll a,b;
}bom[200005];
int c,T;
int n,q;
struct qry{
    int id;
    ll w;
    bool operator>(const qry& r)const{
        return w>r.w;
    }
}Q[1000005];
ll ans[1000005];

void solve(){
    cin>>n>>q;
    int f=0,g=0;
    for (int i=1;i<=n;++i){
        cin>>bom[i].a>>bom[i].b;
    }
    for (int i=1;i<n;++i) cin>>f>>g;
    int r=0;
    for (int i=1;i<=q;++i){
        cin>>Q[i].w>>r;
        Q[i].id=i;
    }
    if (c==15||c==16){
        sort(Q+1,Q+q+1,greater<qry>());
        ll now=n,w=0,L=1,R=n;
        for (int i=1;i<=q;++i){
            if (now==Q[i].w){
                ans[Q[i].id]=w;
                continue;
            }
            while (now>Q[i].w){
                --now;
                ll bl=min(bom[L].a+bom[L+1].a,bom[L+1].b),br=min(bom[R].a+bom[R-1].a,bom[R-1].b);
                if (bl<br){
                    ++L;
                    w=max(w,bl);
                    bom[L].a=bl;
                }else{
                    --R;
                    w=max(w,br);
                    bom[R].a=br;
                }
            }
        }
        for (int i=1;i<=q;++i){
            cout<<ans[i]<<' ';
        }
        cout<<'\n';
        return;
    }
    ll wa=1e18,wb=1e18;
    for (int i=1;i<=n;++i){
        wa=min(wa,bom[i].a);
        wb=min(wb,bom[i].b);
    }
    for (int i=1;i<=q;++i){
        if (Q[i].w>=n-1) cout<<"0 ";
        else if (Q[i].w==n-2) cout<<wa<<' ';
        else cout<<wb<<' ';
    }
    cout<<'\n';
    return;
}

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while (T--){
        solve();
    }
    return 0;
}
