#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll N=5e5+5,LG=20;
ll n,q;
struct monst{
    ll a,x;
}a[N];
ll ta[N],pa[N],lg[N];
ll mxta[22][N],mxpa[22][N];
ll pre[N];
inline ll querymxta(ll l,ll r){
    ll k=lg[r-l+1];
    return max(mxta[k][l],mxta[k][r-(1<<k)+1]);
}
inline ll querymxpa(ll l,ll r){
    ll k=lg[r-l+1];
    return max(mxpa[k][l],mxpa[k][r-(1<<k)+1]);
}
inline ll findR(ll x,ll wei){
    // wei-> x+pre<a
    ll tx=x-pre[wei-1];
    // cout<<tx<<" ";
    ll l=wei,r=n,res=n+1;
    // cout<<querymxta(wei,wei)<<"\n";
    while(l<=r){
        ll mid=(l+r)>>1;
        if(tx<querymxta(wei,mid)){
            res=mid;
            r=mid-1;
        }else{
            l=mid+1;
        }
    }
    // cout<<res<<"\n";
    return res;
}
inline ll findL(ll x,ll wei){
    // <-wei x+pre<a
    ll tx=x+pre[wei];
    // cout<<tx<<"\n";
    ll l=1,r=wei,res=0;
    // cout<<querymxpa(1,wei)<<"\n";
    while(l<=r){
        ll mid=(l+r)>>1;
        if(tx<querymxpa(mid,wei)){
            res=mid;
            l=mid+1;
        }else{
            r=mid-1;
        }
    }
    return res;
}
inline ll read(){
    ll x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-'){
            f=-1;
        }
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=(x<<3)+(x<<1)+ch-'0';
        ch=getchar();
    }
    return x*f;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c=read(),_=read();
    while(_--){
        n=read(),q=read();
        for (int i=0;i<=20;i++){
            for (int j=1;j<=n;j++){
                mxta[i][j]=mxpa[i][j]=0;
            }
        }
        for (int i=1;i<=n;i++){
            a[i].a=read();
            pre[i]=pre[i-1]+a[i].a;
            ta[i]=a[i].a-pre[i-1];
            pa[i]=a[i].a+pre[i];
            mxta[0][i]=ta[i];
            mxpa[0][i]=pa[i];
            
        }
        lg[1]=0;
        for (int i=2;i<=n;i++){
            lg[i]=lg[i>>1]+1;
        }
        for (int i=1;i<=20;i++){
            for (int j=1;j+(1ll<<i)-1<=n;j++){
                mxta[i][j]=max(mxta[i-1][j],mxta[i-1][j+(1ll<<(i-1))]);
                mxpa[i][j]=max(mxpa[i-1][j],mxpa[i-1][j+(1ll<<(i-1))]);
            }
        }
        for (int i=1;i<=n;i++){
            a[i].x=read();
        }
        a[0].x=-1e18;
        a[0].a=a[n+1].a=1e18;
        a[n+1].x=1e18;
        while(q--){
            ll b=read(),y=read(),tim=read();
            if(y>=a[n].x){
                cout<<b<<" ";
                continue;
            }
            ll l=1,r=n,wei=0;
            while(l<=r){
                ll mid=(l+r)>>1;
                if(a[mid].x>=y){
                    wei=mid;
                    r=mid-1;
                }else{
                    l=mid+1;
                }
            }
            // cout<<a[wei].x<<"\n";
            ll L=wei-1,R=wei;
            if(b<a[L].a&&b<a[R].a){
                cout<<b<<" ";
                continue;
            }
            // cout<<L<<" "<<R<<"\n";
            ll f=1;
            for (int TTT=0;TTT<=35;TTT++){
                if(f){
                    ll TR=findR(b+pre[wei-1]-pre[L],wei);
                    ll len=a[TR].x-y;
                    if(2*len>tim){
                        if(len<=tim){
                            tim-=len;
                            R=TR;
                        }
                        break;
                    }
                    R=TR;
                    tim-=2*len;
                    f=0;
                }else{
                    // cout<<b+pre[R-1]-pre[wei-1]<<"\n";
                    ll TL=findL(b+pre[R-1]-pre[wei-1],wei-1);
                    ll len=y-a[TL].x;
                    if(2*len>tim){
                        if(len<=tim){
                            tim-=len;
                            L=TL;
                        }
                        break;
                    }
                    L=TL;
                    tim-=2*len;
                    f=1;
                }
                // cout<<L<<" "<<R<<"\n";
            }
            // cout<<tim<<"\n";
            if(f){
                ll tx=b+pre[wei-1]-pre[L]-pre[wei-1];
                ll zy=y+tim;
                ll l=wei,r=n,res=0;
                while(l<=r){
                    ll mid=(l+r)>>1;
                    if(a[mid].x<=zy&&tx>=querymxta(wei,mid)){
                        res=mid;
                        l=mid+1;
                    }else{
                        r=mid-1;
                    }
                }
                R=max(R,res+1);
            }else{
                ll tx=b+pre[R-1]-pre[wei-1]+pre[wei-1];
                ll zy=y-tim;
                ll l=1,r=wei-1,res=n+1;
                while(l<=r){
                    ll mid=(l+r)>>1;
                    if(a[mid].x>=zy&&tx>=querymxpa(mid,wei-1)){
                        res=mid;
                        r=mid-1;
                    }else{
                        l=mid+1;
                    }
                }
                L=min(L,res-1);
            }
            // cout<<L<<" "<<R<<"\n";
            printf("%lld ",b+pre[R-1]-pre[L]);
        }
        printf("\n");
    }
    return 0;
}