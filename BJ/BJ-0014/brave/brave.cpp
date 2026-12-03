#include<bits/stdc++.h>
#define up(i,l,r) for(int i=(l);i<=(r);++i)
#define down(i,l,r) for(int i=(l);i>=(r);--i)
#define pi pair<int,int>
#define p1 first
#define p2 second
#define m_p make_pair
#define pb push_back
#define eb emplace_back
using namespace std;
typedef long long ll;
const int maxn=5e5+10;
int n,q,a[maxn];
ll b[maxn];
ll s[maxn];
struct ST{
    ll t[20][maxn];
    void init(){
        up(i,1,__lg(n))up(j,1,n-(1<<i)+1)
            t[i][j]=max(t[i-1][j],t[i-1][j+(1<<i-1)]);
    }
    ll ask(int l,int r){
        int k=__lg(r-l+1);
        return max(t[k][l],t[k][r-(1<<k)+1]);
    }
}t1,t2;
void slv(){
    scanf("%d%d",&n,&q);
    up(i,1,n)scanf("%d",&a[i]);
    up(i,1,n)scanf("%lld",&b[i]);b[0]=-1e17,b[n+1]=1e17;
    up(i,1,n)s[i]=s[i-1]+a[i];
    up(i,1,n)t1.t[0][i]=a[i]-s[i-1],t2.t[0][i]=a[i]+s[i];
    t1.init(),t2.init();
    for(;q--;){
        int x,y;ll z;scanf("%d%d%lld",&x,&y,&z);
        int pos=lower_bound(b+1,b+n+1,y)-b;z+=y-b[pos-1];
        int L=pos,R=pos-1;
        auto exr=[&](int r){return t1.ask(R+1,r)<=x-s[L-1];};
        auto exl=[&](int l){return t2.ask(l,L-1)<=x+s[R];};
        for(;z>=0;){
            int LL=L,RR=R;
            if(R==n)break;
            int pos=-1;
            if(exr(R+1)){
                int l=R+1,r=n+1;
                while(l+1<r){
                    int mid=l+r>>1;
                    if(exr(mid))l=mid;
                    else r=mid;
                }
                pos=r;
            }
            else pos=R+1;
            if(z>=b[pos]-b[R]){
                ll rem=b[pos]-b[R]+b[pos]-b[L];R=pos-1;
                if(z>=rem)z-=rem;else break;
            }else{
                int u=upper_bound(b+1,b+n+1,b[R]+z)-b-1;
                R=u;break;
            }
            if(L==1)break;
            if(exl(L-1)){
                int l=0,r=L-1;
                while(l+1<r){
                    int mid=l+r>>1;
                    if(exl(mid))r=mid;
                    else l=mid;
                }
                pos=l;
            }
            else pos=L-1;
            if(z>=b[L]-b[pos]){
                ll rem=b[L]-b[pos]+b[R]-b[pos];L=pos+1;
                if(z>=rem)z-=rem;else break;
            }else{
                int u=lower_bound(b+1,b+n+1,b[L]-z)-b;
                L=u;break;
            }
            if(L==LL&&R==RR)break;
        }
        ll res=s[R]-s[L-1]+x;
        printf("%lld ",res);
    }puts("");
}
int main(){
    freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
    int t;for(scanf("%*d%d",&t);t--;slv());
    return 0;
}