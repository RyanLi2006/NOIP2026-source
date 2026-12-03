#include<bits/stdc++.h>
using namespace std;
#define db(x...) fprintf(stderr,x)
using ll=long long;
const ll infp=2e9,infx=1e16;
const int N=5e5+5;
int n,q;
ll a[N],x[N],s[N];
ll st1[20][N],st2[20][N];
int fdx(ll w){
    int l=0,r=n+1;
    for(int mid=(l+r)>>1;l<r;mid=(l+r)>>1) w<=x[mid]?r=mid:l=mid+1;
    return l;
}
inline int lg(int n){ return 31-__builtin_clz(n); }
ll qs(int l,int r){
    return s[r]-(l?s[l-1]:0);
}
void build(){
    for(int i=0;i<=n+1;++i) st1[0][i]=a[i],st2[0][i]=a[i];
    for(int i=1,g=lg(n+2);i<=g;++i)
        for(int j=0;j<=n+1;++j){
            if(j+(1<<i)-1<=n) st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]-qs(j,j+(1<<(i-1))-1));
            if(j-(1<<i)+1>=0) st2[i][j]=max(st2[i-1][j],st2[i-1][j-(1<<(i-1))]-qs(j-(1<<(i-1))+1,j));
            // db("st1 %d %d=%lld\n",i,j,st1[i][j]);
        }
}
int nex(int p,ll v){
    // db("nex %d %lld-\n",p,v);
    for(int i=lg(n+1-p+1);i>=0;--i) if(p+(1<<i)<=n+1&&v>=st1[i][p]){
        v+=qs(p,p+(1<<i)-1),p+=1<<i;
    }
    return p;
}
int prev(int p,ll v){
    for(int i=lg(p+1);i>=0;--i) if(p-(1<<i)>=0&&v>=st2[i][p]){
        v+=qs(p-(1<<i)+1,p),p-=(1<<i);
    }
    return p;
}
int fwd(int l,int r,ll t){
    int st=l;
    while(l<r){
        int mid=(l+r+1)>>1;
        if(x[mid]-x[st]<=t) l=mid;
        else r=mid-1;
    }
    return l;
}
int bwd(int l,int r,ll t){
    int st=r;
    while(l<r){
        int mid=(l+r)>>1;
        if(x[st]-x[mid]<=t) r=mid;
        else l=mid+1;
    }
    return l;
}
void slv(){
    cin>>n>>q;
    for(int i=1;i<=n;++i) cin>>a[i];
    for(int i=1;i<=n;++i) cin>>x[i];
    a[0]=a[n+1]=infx,x[0]=-infp,x[n+1]=infp;
    s[0]=a[0];
    for(int i=1;i<=n+1;++i) s[i]=s[i-1]+a[i];
    build();
    while(q--){
        ll px,v,t;
        cin>>v>>px>>t;
        int p=fdx(px);
        t-=x[p]-px;
        int l=p-1,r=p;
        while(t>=0){

            // db("------ %d to %d,%lld %lld ------\n",l,r,v,t);

            if(a[l]>v&&a[r]>v) break;

            int c=nex(r,v);
            // db("nex %d\n",c);
            if(r!=c){
                if(t-(x[c]-x[r])<0){
                    int g=fwd(r,c-1,t);
                    v+=qs(r,g),t-=x[g+1]-x[r],r=g+1;
                    break;
                }
                // db("add %lld\n",qs(r,c-1));
                v+=qs(r,c-1),t-=x[c]-x[r],r=c;
            }
            if(r==n+1) break;
            t-=x[r]-x[l];
            if(t<0) break;
            c=prev(l,v);
            // db("prev %d\n",c);
            if(l!=c){
                if(t-(x[l]-x[c])<0){
                    int g=bwd(c+1,l,t);
                    v+=qs(g,l),t-=x[l]-x[g-1],l=g-1;
                    break;
                }
                // db("add %lld\n",qs(c+1,l));
                v+=qs(c+1,l),t-=x[l]-x[c],l=c;
            }
            if(l==0) break;
            t-=x[r]-x[l];
        }
        printf("%lld ",v);
    }
    printf("\n");
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    int tid,T;
    cin>>tid>>T;
    while(T--) slv();
    fclose(stdin);
    fclose(stdout);
    return 0;
}