#include<bits/stdc++.h>
using namespace std;
#define gc() getchar_unlocked()
template<typename TP>
inline TP read(){
    TP f=1,x=0;char ch=gc();
    while(ch<'0' || ch>'9'){if(ch=='-')f=-1;ch=gc();}
    while(ch>='0' && ch<='9') x=x*10+(ch^48),ch=gc();
    return f*x;
}
typedef long long ll;
const int N=6e5+5;
int casenum,T;
int n,Q;
ll a[N],x[N],s[N];
pair<ll,int> ned[N];
void solve(){
    while(T--){
        n=read<int>(),Q=read<int>();
        for(int i=1;i<=n;i++) a[i]=read<ll>();
        for(int i=1;i<=n;i++) x[i]=read<ll>();
        while(Q--){
            ll b=read<ll>(),y=read<ll>(),r=read<ll>();
            int np=upper_bound(x+1,x+1+n,y)-x,rp=np+1,lp=np-1,headr=1;
            r-=x[np]-y;
            while(r>=0 && np>=1 && np<=n){
                if(a[np]<=b){
                    b+=a[np];
                    if(headr){
                        r-=x[rp]-x[np];
                        np=rp;rp++;
                    }
                    else{
                        r-=x[np]-x[lp];
                        np=lp;lp--; 
                    }
                }
                else{
                    if(headr){
                        headr=0;
                        r-=x[np]-x[lp];
                        rp=np;np=lp;lp--;
                        if(a[np]>b) break;
                    }
                    else{
                        headr=1;
                        r-=x[rp]-x[np];
                        lp=np;np=rp;rp++;
                        if(a[np]>b) break;
                    }
                }
            }
            printf("%lld ",b);
        }
        putchar('\n');
    }
}
void solveC(){
    while(T--){
        n=read<int>(),Q=read<int>();
        for(int i=1;i<=n;i++)
            a[i]=read<ll>(),s[i]=s[i-1]+a[i],ned[i]={a[i]-s[i-1],i};
        for(int i=1;i<=n;i++) x[i]=read<ll>();
        sort(ned+1,ned+1+n);
        while(Q--){
            ll b=read<ll>(),y=read<ll>(),r=read<ll>();
            int mxp1=upper_bound(x+1,x+1+n,y+r)-x;mxp1--;
            int mxp2=upper_bound(ned+1,ned+1+n,make_pair(b,0))-ned;
            if(ned[mxp2].first==b) mxp2=ned[mxp2].second+1;
            else mxp2=ned[mxp2].second;
            if(mxp2>mxp1) b+=s[mxp1];
            else b+=s[mxp2-1];
            printf("%lld ",b);
        }
        putchar('\n');
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    casenum=read<int>(),T=read<int>();
    if(casenum>=15 && casenum<=17) solveC();
    else solve();
    return 0;
}
