#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=5e5+5;
int n,q;
ll a[N],x[N],s[N],s1[N],s2[N];

int rt(ll pos) {
    int l=0,r=n+1,mid,res=-1;
    for(;l<=r;) {
        mid=(l+r)>>1;
        if(x[mid]<=pos) res=mid,l=mid+1;
        else r=mid-1;
    }
    return res;
}

int lt(ll pos) {
    int l=0,r=n+1,mid,res=-1;
    for(;l<=r;) {
        mid=(l+r)>>1;
        if(x[mid]>=pos) res=mid,r=mid-1;
        else l=mid+1;
    }
    return res;
}

ll m1[N][19],m2[N][19];

void wk() {
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;++i) scanf("%lld",&a[i]);
    for(int i=1;i<=n;++i) scanf("%lld",&x[i]);
    x[n+1]=1ll<<60; x[0]=-1ll<<60; a[0]=a[n+1]=-1;
    for(int i=1;i<=n;++i) s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;++i) s1[i]=a[i+1]-s[i];
    for(int i=1;i<=n;++i) s2[i]=s[i-1]+a[i-1];
    for(int i=n;i>=0;--i) {
        m1[i][0]=s1[i];
        for(int j=1;i+(1<<j)-1<=n;++j) m1[i][j]=max(m1[i][j-1],m1[i+(1<<(j-1))][j-1]);
    }
    for(int i=0;i<=n+1;++i) {
        m2[i][0]=s2[i];
        for(int j=1;i>=(1<<j);++j) m2[i][j]=max(m2[i][j-1],m2[i-(1<<(j-1))][j-1]);
    }
    int lp,rp,o;
    for(ll b,y,R;q--;) {
        scanf("%lld%lld%lld",&b,&y,&R);
        int tow=1;
        int l,r=-1;
        l=lt(y); r=l-1;
        if(y<=x[n]) for(int tc=0;tc<=1 && R>=0;tow=-tow) {
            if(tow==1) {
                if(R<x[r+1]-y) break;
                if(b-s[l-1]<a[r+1]-s[r]) {
                    R-=x[r+1]-y; y=x[r+1];
                    ++tc;
                }
                else {
                    tc=0;
                    for(int j=0;;++j) {
                        if(r+(1<<j)<=n && b-s[l-1]>=m1[r][j]) ;
                        else {
                            rp=r+(1<<(j-1));
                            for(int k=j-1;k>=0;--k) {
                                if(rp+(1<<k)<=n && b-s[l-1]>=m1[rp][k]) rp+=(1<<k);
                            } 
                            if(R>=x[rp+1]-y) {
                                R-=x[rp+1]-y;
                                r=rp; y=x[rp+1];
                            }
                            else {
                                o=rt(y+R); y+=R;
                                r=o; R=-1;
                            }
                            break;
                        }
                    } 
                }
            }
            else {
                if(R<y-x[l-1]) break;
                if(b+s[r]<s[l-1]+a[l-1]) {
                    R-=y-x[l-1]; y=x[l-1];
                    ++tc;
                }
                else {
                    tc=0;
                    for(int j=0;;++j) {
                        if(l>(1<<j) && b+s[r]>=m2[l][j]) ;
                        else {
                            lp=l-(1<<(j-1));
                            for(int k=j-1;k>=0;--k) {
                                if(lp>(1<<k) && b+s[r]>=m2[lp][k]) lp-=(1<<k);
                            } 
                            if(R>=y-x[lp-1]) {
                                R-=y-x[lp-1];
                                l=lp; y=x[lp-1];
                            }
                            else {
                                o=lt(y-R); y-=R;
                                l=o; R=-1;
                            }
                            break;
                        }
                    } 
                }
            }
        }
        printf("%lld ",b+s[r]-s[l-1]);
    }
    printf("\n");
}

signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    
    int c,t; scanf("%d%d",&c,&t); 
    for(;t--;) wk();

    return 0; 
}