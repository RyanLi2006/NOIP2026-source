#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,l,r) for(int i=l;i<=r;++i)
#define F_(i,r,l) for(int i=r;i>=l;i--)
#define pii pair<int,int>
#define mp make_pair
#define fi first
#define se second
#define gc getchar
#define pc putchar
#define pb push_back
#define cint const int
#define ull unsigned long long

cint mod = 998244353;
cint INF = 1e18;

inline int rd(){
    int x=0,y=1;
    char c=gc();
    for(;!isdigit(c);c=gc()){
        if(c=='-'){
            y=-1;
        }
    }
    for(;isdigit(c);c=gc()){
        x=(x<<3)+(x<<1)+(c^48);
    }
    return x*y;
}

inline void add(int &a,int b){
    a+=b;
    if(a>=mod){
        a-=mod;
    }
    if(a<0){
        a+=mod;
    }
}

inline void cmx(int &a,int b){
    a=max(a,b);
}

inline void cmn(int &a,int b){
    a=min(a,b);
}

cint N = 5e5 + 5;

// bool flll;

namespace Day_Tao{
    int n,q,a[N],x[N],st[N][21],sm[N];
    inline int qu(int l,int r){
        int lg=__lg(r-l+1);
        return max(st[l][lg],st[r-(1<<lg)+1][lg]);
    }
    inline void SOLVE(){
        n=rd(),q=rd();
        F(i,1,n){
            a[i]=rd();
            sm[i]=sm[i-1]+a[i];
            st[i][0]=a[i];
        }
        F(i,1,n){
            x[i]=rd();
        }
        // if(flll){
        //     F(i,1,n){
        //         cerr<<a[i]<<' ';
        //     }
        //     cerr<<'\n';
        //     F(i,1,n){
        //         cerr<<x[i]<<' ';
        //     }
        // }
        F(j,1,__lg(n)){
            for(int i=1;i+(1<<j)-1<=n;++i){
                st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
            }
        }
        // F(l,1,n){
        //     F(r,l,n){
        //         cerr<<'['<<l<<','<<r<<']'<<qu(l,r)<<'\n';
        //     }
        // }
        while(q--){
            int b=rd(),y=rd(),r=rd();
            if(y>x[n]){
                printf("%lld ",b);
                continue;
            }
            int ll=n+1,rr=-1;
            // r-=x[t]-y;
            // if(r<0){
            //     printf("%lld\n",b);
            //     continue;
            // }
            bool dir=0,fl=0; // fang xiang, shi fou qu le dang qian ge zi
            // if(b>a[t]){
            //     b+=
            // }
            int tt=lower_bound(x+1,x+n+1,y)-x;
            // cerr<<'\n'<<'\n';
            // int cnt=0;
            while(r>=0){
                // ++cnt;
                // if(cnt==10){
                //     return ;
                // }
                // cerr<<b<<' '<<y<<' '<<r<<'\n';
                // cerr<<ll<<' '<<rr<<'\n';
                if(!fl){
                    int t=lower_bound(x+1,x+n+1,y)-x;
                    if(a[t]>b&&t!=tt){
                        ++t;
                    }
                    // cerr<<t<<' '<<tt<<'\n';
                    int L=t,R=n,p=-1;
                    while(L<=R){
                        int mid=((L+R)>>1);
                        if(qu(t,mid)<=b){
                            p=mid;
                            L=mid+1;
                        }else{
                            R=mid-1;
                        }
                    }
                    // cerr<<"#"<<ll<<' '<<rr<<'\n';
                    // cerr<<p<<' '<<t<<'\n';
                    // cerr<<"!"<<'\n';
                    if(p==-1){
                        if(rr==-1){
                            r-=x[t]-y;
                            y=x[t];
                        }else{
                            break;
                        }
                        if(r<0){
                            break;
                        }
                        fl=!fl;
                        continue;
                    }
                    // cerr<<p<<' '<<y<<'\n';
                    if(r<x[p]-y){
                        int pp=upper_bound(x+1,x+n+1,y+r)-x-1;
                        // cerr<<pp<<'\n';
                        if(rr==-1){
                            b+=sm[pp]-sm[t-1];
                        }else{
                            if(pp>rr){
                                b+=sm[pp]-sm[rr];
                            }
                        }
                        break;
                    }else{
                        r-=x[p]-y;
                        if(rr==-1){
                            b+=sm[p]-sm[t-1];
                        }else{
                            b+=sm[p]-sm[rr];
                        }
                        if(p==n){
                            break;
                        }
                        if(ll==n+1){
                            ll=t;
                        }
                        rr=p;
                        // cerr<<"!!"<<ll<<' '<<rr<<'\n';
                        // cerr<<r<<' '<<x[p+1]-x[p]<<'\n';
                        if(r<x[p+1]-x[p]){
                            break;
                        }else{
                            y=x[p+1];
                            r-=x[p+1]-x[p];
                            if(b<a[p+1]){
                                fl=!fl;
                            }
                        }
                    }
                }else{
                    int t=upper_bound(x+1,x+n+1,y)-x-1;
                    // cerr<<t<<' '<<a[t]<<' '<<b<<'\n';
                    if(a[t]>b){
                        t--;
                    }
                    int L=1,R=t,p=-1;
                    while(L<=R){
                        int mid=((L+R)>>1);
                        if(qu(mid,t)<=b){
                            p=mid;
                            R=mid-1;
                        }else{
                            L=mid+1;
                        }
                    }
                    // cerr<<"#"<<p<<' '<<t<<' '<<ll<<'\n';
                    if(p==-1||p>=ll){
                        break;  
                        // r-=x[t]-x[t-1];
                        // y=x[t-1];
                        // if(r<0){
                        //     break;
                        // }
                        // fl=!fl;
                        // continue;
                    }
                    if(r<y-x[p]){
                        int pp=lower_bound(x+1,x+n+1,y-r)-x;
                        if(ll==n+1){
                            // cerr<<"!!"<<tt<<' '<<pp<<'\n';
                            b+=sm[tt-1]-sm[pp-1];
                        }else{
                            if(pp<ll){
                                b+=sm[ll-1]-sm[pp-1];
                            }
                        }
                        break;
                    }else{
                        r-=y-x[p];
                        if(ll==n+1){
                            b+=sm[tt-1]-sm[p-1];
                        }else{
                            b+=sm[ll-1]-sm[p-1];
                        }
                        if(p==1){
                            break;
                        }
                        // cerr<<p<<' '<<ll<<'\n';
                        // cerr<<"!"<<ll<<' '<<rr<<'\n';
                        if(rr==-1){
                            rr=t;
                        }
                        ll=p;
                        // cerr<<ll<<' '<<rr<<'\n';
                        if(r<x[p]-x[p-1]){
                            break;
                        }else{
                            y=x[p-1];
                            r-=x[p]-x[p-1];
                            if(b<a[p-1]){
                                fl=!fl;
                            }
                        }
                    }
                }
            }
            printf("%lld ",b);
        }
        puts("");
        return ;
    }
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=rd();
    int T=1;
    // int cnt=0;
    T=rd();
    while(T--){
        // ++cnt;
        // if(cnt==72){
        //     flll=1;
        // }
        Day_Tao::SOLVE();
        // flll=0;
    }
}

// 10:20 xie wan le
// 11:51 tiao wan, 88 pts, log^2
// 8k, shi ren ma (