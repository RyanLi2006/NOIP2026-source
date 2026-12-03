#include <bits/stdc++.h>
#define int long long
#define endl "\n"
#define ls (p<<1)
#define rs ((p<<1)|1)
#define mid ((l+r)>>1)
using namespace std;
const int N=5e5+5;
const int inf=1e16;

int n,q;
int a[N],x[N],pre[N],dt[N],sum[N];
struct SegmennTree{
    int Min[4*N],Max[4*N];
    void push_up(int p){
        Min[p]=min(Min[ls],Min[rs]);
        Max[p]=max(Max[ls],Max[rs]);
    }
    int query_min(int p,int l,int r,int ql,int qr){
        if(r<ql || qr<l) return inf;
        if(ql<=l && r<=qr) return Min[p];
        return min(query_min(ls,l,mid,ql,qr),query_min(rs,mid+1,r,ql,qr));
    }
    int query_max(int p,int l,int r,int ql,int qr){
        if(r<ql || qr<l) return 0;
        if(ql<=l && r<=qr) return Max[p];
        return max(query_max(ls,l,mid,ql,qr),query_max(rs,mid+1,r,ql,qr));
    }
    int ask1(int l,int r,int v){
        if(l==r) return l;
        if(query_min(1,1,n,l,mid)<v) return ask1(l,mid,v);
        if(query_min(1,1,n,mid+1,r)<v) return ask1(mid+1,r,v);
        return inf;
    }
    int ask2(int l,int r,int v){
        if(l==r) return l;
        if(query_max(1,1,n,mid+1,r)>v) return ask2(mid+1,r,v);
        if(query_max(1,1,n,l,mid)>v) return ask2(l,mid,v);
        return inf;
    }
    void build(int p,int l,int r,int id){
        if(l==r){
            if(id==1) Max[p]=Min[p]=dt[l];
            else Max[p]=Min[p]=sum[l];
            return ;
        }
        build(ls,l,mid,id),build(rs,mid+1,r,id);
        push_up(p);
    }
}tre1,tre2;
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i],dt[i]=pre[i-1]-a[i],sum[i]=pre[i]+a[i];
    tre1.build(1,1,n,1),tre2.build(1,1,n,2);
    for(int i=1;i<=n;i++) cin>>x[i];
    while(q--){
        int b,y,r;cin>>b>>y>>r;
        int cnt=0,j=upper_bound(x+1,x+n+1,y)-x,L=n,R=1,j1=j,j2=j,lst1=j,lst2=j;
        while(r>0){
            R=upper_bound(x+R,x+n+1,y+r)-x-1;
            if(R<lst1) break;
            if(lst1==R){
                if(a[R]<=b){
                    b+=a[R];break;
                }
                if(cnt>1 && b<a[j2]){
                    break;
                }
                lst1=j1;
                r-=2*(x[j1]-y);cnt++;
            }
            else{
                j1=tre1.ask1(lst1,R,pre[lst1-1]-b);
                if(j1==inf){
                    b+=pre[R]-pre[lst1-1];
                    break;
                }
                b+=max(0ll,pre[j1-1]-pre[lst1-1]);
                if(cnt>1 && b<a[j2]){
                    break;
                }
                lst1=j1;
                r-=2*(x[j1]-y);cnt++;
            }


            L=lower_bound(x+1,x+L+1,y-r)-x;
            if(L>lst2) break;
            if(lst2-1==L){
                if(a[L]<=b){
                    b+=a[L];break;
                }
                if(b<a[j1]){
                    break;
                }
                lst2=j2+1;
                r-=2*(y-x[j2]);cnt++;
            }
            else{
                int j2=tre2.ask2(L,lst2-1,pre[lst2-1]+b);
                if(j2==inf){
                    b+=pre[lst2-1]-pre[L-1];
                    break;
                }
                b+=max(0ll,pre[lst2-1]-pre[j2]);
                lst2=j2;
                if(b<a[j1]){
                    break;
                }
                r-=2*(y-x[j2]);cnt++;
            }
        }
        cout<<b<<" ";
    }
    cout<<endl;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--) solve();
    return 0;
}
