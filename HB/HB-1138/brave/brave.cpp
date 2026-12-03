#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int c,T;
int n,q,cx,tot;
ll lix[N];
struct Dot{
    ll a,x;
}lx[N];
struct Mon{
    ll a,x;
    bool operator < (const Mon &o) const {
        return x<o.x;
    }
}a[N];
struct Ques{
    int p;
    ll a,x,t;
}b[N];
namespace BL{
    void Exp(int p,ll a,ll t){
        int nxt,dir=1,orp=p;
        nxt=p+dir;
        while(nxt<=tot&&t>=lx[nxt].x-lx[p].x){
            t-=lx[nxt].x-lx[p].x;
            p=nxt;
            nxt=p+dir;
            if(lx[p].a<=a){
                a+=lx[p].a;
            }
            if(lx[p].a>a){
                dir=-1;
                break;
            }
        }
        if(dir==-1){
            nxt=p+dir;
            while(1<=nxt&&t>=lx[nxt].x-lx[p].x){
                t-=lx[nxt].x-lx[p].x;
                p=nxt;
                nxt=p+dir;
                if(lx[p].a<=a&&p<=orp){
                    a+=lx[p].a;
                }
                if(lx[p].a>a){
                    break;
                }
            }
        }
        printf("%lld ",a);
    }
    void solve(){
        for(int i=1;i<=q;i++){
            Exp(b[i].p,b[i].a,b[i].t);
        }
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%d%d",&n,&q);
        cx=0;
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i].a);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i].x);
            lix[++cx]=a[i].x+1e9;
        }
        for(int i=1;i<=q;i++){
            scanf("%lld%lld%lld",&b[i].a,&b[i].x,&b[i].t);
            lix[++cx]=b[i].x+1e9;
        }
        sort(a+1,a+n+1);
        sort(lix+1,lix+cx+1);
        tot=unique(lix+1,lix+cx+1)-(lix+1);
        for(int i=1;i<=q;i++){
            b[i].p=lower_bound(lix+1,lix+cx+1,b[i].x)-lix;
        }
        for(int i=1,j=1;i<=tot;i++){
            if(lix[i]==a[j].x){
                lx[i]={a[j].a,a[j].x};
                j++;
            }
            else lx[i]={0,lix[i]};
        }
        #ifdef debug
        cerr<<"\n";
        for(int i=1;i<=tot;i++){
            cerr<<lx[i].a<<' '<<lx[i].x<<'\n';
        }
        cerr<<'\n';
        #endif
        BL::solve();
        printf("\n");
    }
}

