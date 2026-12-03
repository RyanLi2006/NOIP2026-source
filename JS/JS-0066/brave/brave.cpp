#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int N=5e5+7;
int C,T,n,q,a[N];
ll p[N];

ll sa[N]; //1,2,3

//ofstream ofs("time.txt"); //
namespace sol12{

int pre[N],nxt[N],ra[N];
ll mx,rp[N],sra[N];
vector<int> aff;

void init(){
    for(int i=1;i<=n;i++) ra[i]=a[n-i+1],rp[i]=-p[n-i+1];
    for(int i=1;i<=n;i++){
        sa[i]=sa[i-1]+a[i];
        sra[i]=sra[i-1]+ra[i];
    }
    for(int i=2;i<=n;i++) pre[i]=i-1;
    for(int i=1;i<n;i++) nxt[i]=i+1;
    pre[1]=nxt[n]=-1;
}

inline void del(int i){
    int l=pre[i],r=nxt[i];
    if(l!=-1) nxt[l]=r;
    if(r!=-1) pre[r]=l;
    aff.push_back(l);
    aff.push_back(r);
}
inline void con(int i){
    pre[i]=(i==1?-1:i-1);
    nxt[i]=(i==n?-1:i+1);
}
inline void rec(){
    while(!aff.empty()){
        con(aff.back());
        aff.pop_back();
    }
}

inline ll calc(int i,ll r,ll s[N],ll p[N]){
    if(p[n]-p[i]<=r) return s[n]-s[i-1];
    int j=upper_bound(p+i,p+n+1,r+p[i])-p;
    return s[j-1]-s[i-1];
}

void solve(){
    while(q--){
        //auto beg=chrono::high_resolution_clock().now();//
        ll b,p0,r;
        scanf("%lld%lld%lld",&b,&p0,&r);
        if(p0>p[n]){
            printf("%lld ",b);
            continue;
        }
        int i=upper_bound(p+1,p+n+1,p0)-p;
        r-=p[i]-p0;
        //cerr<<p0<<' '<<i<<' '<<p[i]<<' '<<p[i]-p0<<' '<<r<<endl;//
        if(r<0){
            printf("%lld ",b);
            continue;
        }
        bool dir=false;
        int nc=0;
        while(r>=0){
            //cerr<<r<<' '<<i<<' '<<b<<endl;//
            if(mx!=0&&b>=mx){
                if(dir) b+=calc(n-i+1,r,sra,rp);
                else b+=calc(i,r,sa,p);
                break;
            }
            int j;
            if(b>=a[i]){
                j=dir?pre[i]:nxt[i];
                b+=a[i];
                del(i);
                nc=0;
                if(j==-1) break;
            }
            else{
                dir=!dir;
                j=dir?pre[i]:nxt[i];
                nc++;
                if(j==-1||nc>=2) break;
            }
            r-=abs(p[j]-p[i]);
            i=j;
        }
        printf("%lld ",b);
        //cerr<<endl;//
        rec();
        //ofs<<q<<' '<<chrono::duration_cast<chrono::duration<double,micro>>(chrono::high_resolution_clock().now()-beg).count()<<"microsec\n";
    }
}

}

namespace sol3{

ll dp[N];

void init(){
    sa[0]=dp[0]=0;
    for(int i=1;i<=n;i++){
        sa[i]=sa[i-1]+a[i];
        dp[i]=max(dp[i-1],(ll)a[i]-sa[i-1]);
    }
}

void solve(){
    while(q--){
        ll b,p0,r;
        scanf("%lld%lld%lld",&b,&p0,&r);
        int i,j;
        if(b>=dp[n]) i=n;
        else i=upper_bound(dp+1,dp+n+1,b)-dp-1;
        if(r>=p[n]-p0) j=n;
        else j=upper_bound(p+1,p+n+1,r+p0)-p-1;
        //cerr<<i<<' '<<j<<' '<<b<<' '<<dp[n]<<' '<<r<<' '<<p[n]-p0<<endl;//
        printf("%lld ",sa[min(i,j)]+b);
    }
}

}

void solve0(){
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;i++) scanf("%d",a+i);
    for(int i=1;i<=n;i++) scanf("%lld",p+i);
    if(C<=9){
        sol12::init();
        sol12::mx=0;
        sol12::solve();
    }
    else if(10<=C&&C<=12){
        sol12::init();
        sol12::mx=30;
        sol12::solve();
    }
    else if(15<=C&&C<=17){
        sol3::init();
        sol3::solve();
    }
    else{
        while(q--){
            ll b,p0,r;
            scanf("%lld%lld%lld",&b,&p0,&r);
            printf("%lld ",b);
        }
    }
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--){
        solve0();
        putchar('\n');
    }
    //ofs.close();
    return 0;
}