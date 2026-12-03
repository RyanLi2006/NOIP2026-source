#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

#define F(i,a,b) for(auto i=(a);i<=(b);++i)
#define rf(i,a,b) for(auto i=(a);i>=(b);--i)
#define pb push_back
#define eb emplace_back

template<typename T>
    void _debug(const char* str,T &&val){
        cerr<<str<<"="<<val<<";\n";
    }

template<typename T,typename... Args>
    void _debug(const char *str,T &&val,Args... args){
        const char* comma=strchr(str+1,',');
        cerr.write(str,comma-str)<<"="<<val<<", ";
        _debug(comma+1,args...);
    }

#define debug(...) _debug(#__VA_ARGS__,__VA_ARGS__)

const int N=5e5+5;

int n,q,x[N];
ll a[N],s[N];

void solve(){
    scanf("%d%d",&n,&q);
    ll mx=0;
    F(i,1,n) scanf("%lld",&a[i]), mx=max(mx,a[i]);
    F(i,1,n) s[i]=s[i-1]+a[i];
    F(i,1,n) scanf("%d",&x[i]);
    x[0]=-1e9-5, a[0]=1e15;
    x[n+1]=1e9+5, a[n+1]=1e15;
    while(q--){
        ll b,tim; int y;
        scanf("%lld%d%lld",&b,&y,&tim);
        int R=lower_bound(x+1,x+n+1,y)-x, L=R-1;
        bool dir=1, lst=1;
        while(L>=0&&R<=n+1){
            int nxt=dir? R:L;
            if(dir&&R==n+1) break;
            else if(!dir&&!L) break;
            if(abs(x[nxt]-y)>tim) break;
            tim-=abs(x[nxt]-y), y=x[nxt];
            if(b>=a[nxt]) b+=a[nxt], (dir? (R++):(L--)), lst=1;
            else if(!lst) break;
            else dir=!dir, lst=0;
            // debug(L,R);
            if(b>=mx){
                if(dir){
                    int l=R, r=n, res=R-1;
                    while(l<=r){
                        int mid=(l+r)/2;
                        if(x[mid]-y<=tim) res=mid, l=mid+1;
                        else r=mid-1;
                    }
                    b+=s[res]-s[R-1];
                }
                else{
                    int l=1, r=L, res=L+1;
                    while(l<=r){
                        int mid=(l+r)/2;
                        if(y-x[mid]<=tim) res=mid, r=mid-1;
                        else l=mid+1;
                    }
                    b+=s[L]-s[res-1];
                }
                break;
            }
        }
        printf("%lld ",b);
    }
    puts("");
}

pair<ll,int> lim[N];


void solveC(){
    scanf("%d%d",&n,&q);
    F(i,1,n) scanf("%lld",&a[i]);
    F(i,1,n) s[i]=s[i-1]+a[i];
    F(i,1,n) scanf("%d",&x[i]);
    F(i,1,n)
        lim[i]={a[i]-s[i-1],i};
    sort(lim+1,lim+n+1);
    rf(i,n-1,1) lim[i].second=min(lim[i].second,lim[i+1].second);

    while(q--){
        ll b,y,r;
        scanf("%lld%lld%lld",&b,&y,&r);
        int L=1,R=n,res=0;
        while(L<=R){
            int mid=(L+R)/2;
            if(x[mid]-y<=r) res=mid, L=mid+1;
            else R=mid-1;
        }
        int pos=upper_bound(lim+1,lim+n+1,make_pair(b,0))-lim;
        if(pos<=n){
            res=min(res,lim[pos].second-1);
        }
        // F(i,1,res)
        //     if(b<a[i]-s[i-1]){
        //         res=i; break;
        //     }
        printf("%lld ",s[res]+b);
    }
    puts("");
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int cs,T;
    scanf("%d%d",&cs,&T);
    if(cs==15||cs==16||cs==17) while(T--) solveC();
    else while(T--) solve();
    return 0;
}