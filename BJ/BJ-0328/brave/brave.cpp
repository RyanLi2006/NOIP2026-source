#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
struct node{
    int x,w,s;
}e[500005];
int lb(int x1,int m){
    int l=1,r=m+1;
    while(l<r){
        int mid=(l+r)>>1;
        if(e[mid].x>x1) r=mid;
        else l=mid+1;
    }
    return r;
    //for(int i=1;i<=m+1;i++) if(e[i].x>x1) return i;
}
int l2(int m,int x1,int bj){
    int l=1,r=m+1;
    while(l<r){
        int mid=(l+r)>>1;
        if(bj+e[mid-1].s-e[x1-1].s>=e[mid].w) l=mid+1;
        else r=mid;
    }
    return r;
}
int b,y,by;
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;//int cnt=0;
    if(c>=15 && c<=17){
        while(t--){
            int n,q;cin>>n>>q;
            e[n+1].x=1e17;
            e[0].x=-1e17;
            for(int i=1;i<=n;i++) cin>>e[i].w;
            for(int i=1;i<=n;i++) cin>>e[i].x;
            for(int i=1;i<=n+1;i++) e[i].s=e[i-1].s+e[i].w;
            while(q--){
                int b,y,by;cin>>b>>y>>by;
                int p=lb(y,n);
                by-=e[p].x-y;
                if(by<0){
                    cout<<b;
                }
                else{
                    int rt=l2(n,p,b),rt2=lb(y+by,n);

                    if(e[rt].x-e[p].x<=by) cout<<b+e[rt-1].s-e[p-1].s<<' ';
                    else cout<<b+e[rt2-1].s-e[p-1].s<<' ';
                }

            }
            cout<<'\n';
        }
        return 0;
    }
    while(t--){
        int n,q;cin>>n>>q;
        e[n+1].x=1e17;
        e[0].x=-1e17;
        for(int i=1;i<=n;i++) cin>>e[i].w;
        for(int i=1;i<=n;i++) cin>>e[i].x;
        while(q--){
            cin>>b;
            cin>>y;
            cin>>by;
            int rt=lb(y,n);
            bool di=1,pb=0;
            int lf=rt-1;
            while(1){
                if(di==1){
                    if(e[rt].x-y>by) break;
                    by-=e[rt].x-y;
                    y=e[rt].x;
                    if(e[rt].w>b){
                        di=0;
                        if(pb==1) break;
                        pb=1;
                        if(lf<1) break;
                    }
                    else{
                        b+=e[rt].w;
                        rt++;
                        pb=0;
                        if(rt>n) break;
                    }
                }
                else{
                   if(y-e[lf].x>by) break;
                    by-=y-e[lf].x;
                    y=e[lf].x;
                    if(e[lf].w>b){
                        di=1;
                        if(pb==1) break;
                        pb=1;
                        if(rt>n) break;
                    }
                    else{
                        b+=e[lf].w;
                        lf--;
                        pb=0;
                        if(lf<1) break;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
