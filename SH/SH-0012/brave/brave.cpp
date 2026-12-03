#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 800004
#define INF 0x3f3f3f3f3f3f3f3fll
inline ll read(){
    static char c;
    static ll r;r=0;
    static ll f;f=0;
    while((c<48||c>57)&&c!='-')c=getchar();
    if(c=='-')f=1,c=getchar();
    while(c>47&&c<58)r=(r<<1)+(r<<3)+(c^48),c=getchar();
    return f?-r:r;
}
int n,q;ll a[N],x[N],sa[N];
struct consecutive{
    // 0-index
    int lim,pw;
    ll a[N],S[N],sg[N<<2];
    void init(int n,ll *_a){
        lim=1,pw=0;
        while(lim<n)lim<<=1,++pw;
        for(int i=0;i<n;++i)a[i]=_a[i];
        S[0]=a[0];
        for(int i=1;i<n;++i)S[i]=S[i-1]+a[i];
        for(int i=0;i<lim;++i)sg[i+lim]=(i<n?a[i]+S[i]:-INF);
        for(int i=lim-1;i>=1;--i)sg[i]=max(sg[i<<1],sg[i<<1|1]);
    }
    int chk(int p,ll v){
        // Last point value > v in subtree p
        // If does not exist return -1
        if(sg[p]<=v)return -1;
        while(p<lim){
            if(sg[p<<1|1]>v)p=p<<1|1;
            else p=p<<1;
        }
        return p-lim;
    }
    int left(int r,ll atk){
        // [0,r] last p s.t.
        // a[p]+S[p]>atk+S[r]
        atk+=S[r];
        int p=r+lim;
        while(p){
            if(p==(p&-p)){
                // Leftmost in this layer
                return chk(p,atk);
            }
            if(p&1){
                p>>=1;
            }
            else{
                if(sg[p]>atk)return chk(p,atk);
                else p=(p>>1)-1;
            }
        }
        // This will not be reached
        return -1;
    }
}L,R;
void init_ds(){
    static ll v[N];
    for(int i=0;i<n;++i)v[i]=a[i+1];
    L.init(n,v);
    for(int i=0;i<n;++i)v[i]=a[n-i];
    R.init(n,v);
}
inline int left(int p,int atk){
    // Can not defeat return value
    return L.left(p-1,atk)+1;
}
inline int right(int p,int atk){
    // Can not defeat return value
    return n-R.left(n-p,atk);
}
inline int get_pos_ge(ll y){
    // First p: x[p+1]>=y (p in [0,n])
    // Last p: x[p]<y (p in [0,n])
    return lower_bound(x+1,x+n+1,y)-x-1;
}
inline int get_pos_gt(ll y){
    // First p: x[p+1]>y (p in [0,n])
    // Last p: x[p]<=y (p in [0,n])
    return upper_bound(x+1,x+n+1,y)-x-1;
}
void MoLing_qwq(){
    n=read(),q=read();
    for(int i=1;i<=n;++i)a[i]=read();
    for(int i=1;i<=n;++i)x[i]=read();
    sa[0]=0;
    for(int i=1;i<=n;++i)sa[i]=sa[i-1]+a[i];
    init_ds();
    for(int _=1;_<=q;++_){
        ll atk,pos,t;
        atk=read(),pos=read(),t=read();
        int id=get_pos_ge(pos);
        if(id==n){
            printf("%lld",atk);
            putchar(_==q?'\n':' ');
            continue;
        }
        if(id==0){
            int r=right(1,atk)-1;
            int h=get_pos_gt(pos+t);
            r=min(r,h);
            printf("%lld",atk+sa[r]);
            putchar(_==q?'\n':' ');
            continue;
        }
        int l=id,r=id+1,dir='R',nxt;
        while(1){
            if(atk<a[l]&&atk<a[r])break;
            if(dir=='R'){
                nxt=right(r,atk);
                if(nxt==n+1||t<x[nxt]-pos){
                    int rm=get_pos_gt(pos+t);
                    if(rm>=r)atk+=(sa[rm]-sa[r-1]);
                    break;
                }
                t-=(x[nxt]-pos);
                atk+=(sa[nxt-1]-sa[r-1]);
                pos=x[nxt];
                r=nxt;
                dir='L';
            }
            else{
                nxt=left(l,atk);
                if(nxt==0||t<pos-x[nxt]){
                    int lm=get_pos_ge(pos-t)+1;
                    if(lm<=l)atk+=(sa[l]-sa[lm-1]);
                    break;
                }
                t-=(pos-x[nxt]);
                atk+=(sa[l]-sa[nxt]);
                pos=x[nxt];
                l=nxt;
                dir='R';
            }
        }
        printf("%lld",atk);
        putchar(_==q?'\n':' ');
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int tid,T;
    tid=read(),T=read();
    while(T--)MoLing_qwq();
    return 0;
}