#include<bits/stdc++.h>
using namespace std;
#define debug(...) fprintf(stderr,__VA_ARGS__)
struct FSI{
    template<typename T>
    FSI& operator >> (T&res){
        res=0;T f=1;char ch=getchar();
        while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
        while(isdigit(ch)){res=(res*10)+(ch-48);ch=getchar();}
        res*=f;
        return *this;
    }
} scan;
typedef long long ll;
const int N=5e5+5;
namespace brute{
    int n,q;
    int x[N],a[N],mx;
    ll sum[N];
    ll solve(ll atk,int p,ll ret){
        int L=upper_bound(x,x+n+2,p)-x-1,R=lower_bound(x,x+n+2,p)-x;
        int dir=1,fail=0;
        while(1){
            // debug("L = %d, R = %d, atk = %lld, dir = %d, ret = %lld\n",L,R,atk,dir,ret);
            if(atk>=mx){
                if(dir==1){
                    if(R==n+1||x[R]-p>ret) return atk;
                    int l=R,r=n;
                    while(l<r){
                        int mid=(l+r+1)>>1;
                        if(x[mid]-p<=ret) l=mid;
                        else r=mid-1;
                    }
                    return atk+sum[l]-sum[R-1];
                } else {
                    if(L==0||p-x[L]>ret) return atk;
                    int l=1,r=L;
                    while(l<r){
                        int mid=(l+r)>>1;
                        if(p-x[mid]<=ret) r=mid;
                        else l=mid+1;
                    }
                    return atk+sum[L]-sum[r-1];
                }
            } else if(dir==1){
                if(R==n+1||x[R]-p>ret) return atk;
                ret-=(x[R]-p),p=x[R];
                // debug("face a[%d] = %d, res = %d\n",R,a[R],atk>=a[R]);
                if(atk>=a[R]) atk+=a[R++],fail=0;
                else {
                    dir=-1,fail++;
                    if(fail>=2) return atk;
                }
            } else {
                if(L==0||p-x[L]>ret) return atk;
                ret-=(p-x[L]),p=x[L];
                if(atk>=a[L]) atk+=a[L--],fail=0;
                else {
                    dir=1,fail++;
                    if(fail>=2) return atk;
                }
            }
        }
        assert(0);
    }
    void solve(){
        scan>>n>>q;
        mx=0;
        for(int i=1;i<=n;i++){
            scan>>a[i],mx=max(mx,a[i]);
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++) scan>>x[i];
        x[0]=-2e9,x[n+1]=2e9;
        for(int i=1;i<=q;i++){
            ll b,r,res;
            int y;
            scan>>b>>y>>r;
            printf("%lld%c",res=solve(b,y,r)," \n"[i==q]);
            // debug("res = %lld\n",res);
        }
    }
    void clear(){
        mx=0;
    }
}
namespace special{
    int n,q;
    int a[N],x[N];
    ll gap[N],sum[N];
    void solve(){
        scan>>n>>q;
        for(int i=1;i<=n;i++) scan>>a[i];
        for(int i=1;i<=n;i++) scan>>x[i];
        for(int i=1;i<=n;i++){
            sum[i]=sum[i-1]+a[i];
            gap[i]=max(gap[i-1],a[i]-sum[i-1]);
        }
        for(int i=1;i<=q;i++){
            ll atk,p,ret;
            scan>>atk>>p>>ret;
            if(atk>=gap[1]&&x[1]-p<=ret){
                int L=1,R=n;
                while(L<R){
                    int mid=(L+R+1)>>1;
                    if(atk>=gap[mid]&&x[mid]-p<=ret) L=mid;
                    else R=mid-1;
                }
                printf("%lld%c",atk+sum[L]," \n"[i==q]);
            } else {
                printf("%lld%c",atk," \n"[i==q]);
            }
        }
    }
    void clear(){

    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    scan>>c>>T;
    if(c<=12){
        while(T--) brute::solve(),brute::clear();
        return 0;
    } else if(15<=c&&c<=17){
        // debug("special\n");
        while(T--) special::solve(),special::clear();
    } else {
        while(T--) brute::solve(),brute::clear();
        return 0;
    }
    return 0;
}
#undef debug