#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define debug(a) cout<<#a<<"="<<a<<"\n";
using namespace std;
const long long N=5e5+7;
int n,m,a[N],b[N],lg[N];
long long f[2][21][N],s[2][N];
long long que(long long l,long long r,long long id){
    return max(f[id][lg[r-l+1]][l],f[id][lg[r-l+1]][r-(1<<lg[r-l+1])+1]);
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    rep(i,2,5e5) lg[i]=lg[i/2]+1;
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%d%d",&n,&m);
        rep(i,1,n){
            scanf("%d",&a[i]);
        }
        rep(i,1,n){
            scanf("%d",&b[i]);
        }
        s[0][0]=s[0][n+1]=s[1][n+1]=s[1][0]=0;
        rep(i,1,n) s[0][i]=s[0][i-1]+a[i];
        for(int i=n;i>=1;--i) s[1][i]=s[1][i+1]+a[i];
        rep(i,1,n){
            f[0][0][i]=a[i]-s[0][i-1];
            f[1][0][i]=a[i]-s[1][i+1];
        }
        rep(j,1,20){
            rep(i,1,n-(1<<j)+1){
                f[0][j][i]=max(f[0][j-1][i],f[0][j-1][i+(1<<(j-1))]);
                f[1][j][i]=max(f[1][j-1][i],f[1][j-1][i+(1<<(j-1))]);
            }
        }
        rep(i,1,m){
            long long x,y,t;
            scanf("%lld%lld%lld",&y,&x,&t);
            if(x>b[n]){
                printf("%lld ",y);
                continue;
            }
            int id=lower_bound(b+1,b+1+n,x)-b;
            int L=id,R=id-1,l,r;
            while(R!=n){
                if(x+t<b[R+1]) break;
                l=R,r=n;
                if(x+t>=b[R+1]&&que(R+1,R+1,0)+s[0][R]<=y) l=R+1;
                else r=R-1;
                while(l<r){
                    int mid=(l+r+1)/2;
                    if(x+t>=b[mid]&&que(R+1,mid,0)+s[0][R]<=y) l=mid;
                    else r=mid-1;
                }
                // debug(i)
                // cout<<L<<" "<<R<<"\n";
                // debug(l)
                y+=s[0][l]-s[0][R];
                if(l==n) break;
                t-=b[l+1]-x;
                x=b[l+1];
                R=l;
                if(t<0||L==1||x-t>b[L-1]) break;
                l=1,r=L;
                while(l<r){
                    int mid=(l+r)/2;
                    if(x-t<=b[mid]&&que(mid,L-1,1)+s[1][L]<=y) r=mid;
                    else l=mid+1;
                }
                if(L==l) break;
                y+=s[1][l]-s[1][L];
                if(l==1) break;
                t-=x-b[l-1];
                x=b[l-1];
                L=l;
            }
            printf("%lld ",y);
        }
        printf("\n");
    }
    return 0;
}