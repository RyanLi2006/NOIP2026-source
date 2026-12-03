#include<bits/stdc++.h>
#define rep(x,y,z) for(int x=y;x<=z;++x)
#define per(x,y,z) for(int x=y;x>=z;--x)
#define lb lower_bound
#define endl '\n'
typedef long long ll;
using namespace std;
const int N=500005,INF=0x3f3f3f3f;
int n,q,a[N],cnt,vis[N];
struct node{
    int id;
    bool cz;
}x[500005];
void init(){
    rep(i,1,n)x[i].cz=0,x[i].id=0,vis[i]=0;
    cnt=n;
}
void solve(){
    cin>>n>>q;
    int L=INF,R=-INF;
    rep(i,1,n)cin>>a[i];
    rep(i,1,n){
        int c;
        cin>>c;
        L=min(L,c),R=max(R,c);
        x[c].cz=1,x[c].id=i;
    }
    rep(i,1,q){
        ll b,y,r;
        bool dr=1;
        cin>>b>>y>>r;
        init();
        rep(j,1,r){
            if(y>R||y<L)break;
            if(!cnt)break;//ok
            if(dr)++y;//ok
            else --y;//ok
            cout<<y<<endl;
            if(x[y].cz){
                ++vis[x[y].id];
                if(b>=a[x[y].id])b+=a[x[y].id],x[y].cz=0,--cnt;
                else {
                    dr=!dr;
                    if(vis[x[y].id]>1)break;
                }
                // cout<<y<<"        "<<b<<endl;
            }
            // cout<<y<<endl;
        }
        cout<<b<<" ";
    }
    cout<<endl;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)solve();
    return 0;
}
