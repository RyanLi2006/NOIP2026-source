#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
using pii=pair<int,int>;
const int N=7e5+5;
ll s[N];
pii a[N];
#define x(i) a[i].first
#define d(i) a[i].second
// struct SegmentTree{
//     struct Tnode{
//         int l,r;
//         ll mx;
//     }tr[N<<1];
//     #define ls (num<<1)
//     #define rs ((num<<1)|1)
//     #define mid ((tr[num].l+tr[num].r) >> 1)
//     void up(Tnode &a,Tnode b,Tnode c){
//         a.mx = max(b.mx,c.mx);
//     }
//     void build(int num,int l,int r){
//         tr[num].l = l,tr[num].r = r;
//         if(l==r){tr[num].mx = d(l);return;}
//         build(ls,l,mid);
//         build(rs,mid+1,r);
//         up(tr[num],tr[ls],tr[rs]);
//     }
//     Tnode qry(int num,int l,int r){
//         // cout<<tr[num].l<<' '<<tr[num].r<<' '<<t
//         tr[num].mx<<'\n';
//         if(tr[num].l>=l && tr[num].r<=r) return tr[num];
//         Tnode s;s.mx  =-2e9;
//         if(l<=mid) up(s,s,qry(ls,l,r));
//         if(r >mid) up(s,s,qry(rs,l,r));
//         return s;
//     }
// }tree;
int n,q,prv;
// void goRight(ll &b,ll &y,ll &tim,bool &dir){
//     int l = lower_bound(a+1,a+n+1,(pii){y,0}) - a,r = lower_bound(a+1,a+n+1,(pii){y+tim,0})-a;
//     int st = l,ed = r,res = 0;
//     // cout<<l<<' '<<r<<'\n';
//     if(l==r){ tim=0;return;}
//     while(l<=r){
//         int md=(l+r)>>1;
//         if(tree.qry(1,1,md).mx <= b-s[st-1]) l=md +1,res=md;
//         else r=md-1;
//     }
//     b = s[res] - s[st-1]+prv,tim -= (x(res) - y),y = x(res);
//     if(res < ed) dir^=1;
//     // cout<<"!"<<res<<" "<<b<<' '<<tim<<'\n';
//     return;
// }
// void goLeft(ll &b,ll &y,ll &tim,bool &dir){
//     int r = lower_bound(a+1,a+n+1,(pii){y,0}) - a,l = lower_bound(a+1,a+n+1,(pii){y-tim,0})-a;
//     int st = r,ed = l,res = 0;
//     cout<<"("<<l<<' '<<r<<'\n';
//     if(l==r){ tim=0;return;}
//     while(l<=r){
//         int md=(l+r)>>1;
//         if(tree.qry(1,1,md).mx <= b-(s[n]-s[st])) r=md -1,res=md;
//         else l=md+1;
//     }
    
//     b = s[st] -s[res-1] +prv,tim -= (y-x(res)),y = x(res);
//     cout<<"!"<<res<<" "<<b<<'\n';
//     if(res > ed) dir^=1;
//     return;
// }
bool vis[N];
void sol(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i].second;
    for(int i=1;i<=n;i++)cin>>a[i].first;
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++)s[i] = s[i-1] + d(i),cout<<s[i]<<' ';
    // tree.build(1,1,n+1);
    cout<<'\n';
    for(int i=1;i<=q;i++){
        ll b,y,tim;
        bool dir = 0;
        cin>>b>>y>>tim;
        int tl = lower_bound(a,a+n+1,(pii){y,0})-a,tr=0;
        while(tim>=0){
            if(dir == 1){
                int nxt = lower_bound(a,a+n+1,(pii){y,0})-a+1;
                cout<<nxt;
                if(tim>=x(nxt)-y) y = x(nxt),tim -= x(nxt)-y;
                else break;
                if(vis[nxt] == 1) continue;
                if(b-s[tl-1] >= d(nxt)){b += d(nxt);}
                else {tr = nxt;dir = 0;}
            }
            else{
                int nxt = lower_bound(a,a+n+1,(pii){y,0})-a-1;
                cout<<nxt;
                if(tim>=x(nxt)-y) y = x(nxt),tim -= x(nxt)-y;
                else break;
                if(vis[nxt] == 1) continue;
                if(b-s[n] - s[tr-1] >= d(nxt)){b += d(nxt);}
                else {tl = nxt;dir = 0;}
            }
        }
        cout<<b<<' ';
    }
}
signed main(){
    // ios::sync_with_stdio(0);
    // cin.tie(0);
    int tesc,T=1;
    //freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    // cin>>tesc>>T;
    while(T--){
        sol();
    }
    return 0;
}