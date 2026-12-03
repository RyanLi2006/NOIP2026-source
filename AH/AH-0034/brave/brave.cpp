#include <bits/stdc++.h>
#define gc getchar_unlocked
#define pc putchar_unlocked
#define int long long
#define rep(i,b,e) for(int i=(b);i<=(e);i++)
#define repd(i,b,e) for(int i=(b);i>=(e);i--)
#define repi(x,it) for(auto it:x)
#define all(x) x.begin(),x.end()
int in(){
    int r=0;bool f=0;char c=gc();
    while(c<'0'||c>'9')f|=(c=='-'),c=gc();
    while(c>='0'&&c<='9')r=r*10+(c-'0'),c=gc();
    return f?-r:r;
}
void out(int x){
    if(x<0)pc('-'),x=-x;
    if(x<10)pc(x+'0');
    else out(x/10),pc('0'+(x%10));
}
using namespace std;
void getmin(int&x,int y){x=y<x?y:x;}
void getmax(int&x,int y){x=y>x?y:x;}
const int N=1e6+5;
const int M=1e9+7;
const int INF=1e18;
int mpow(int x,int a){
    int r=1;
    while(a){
        if(a&1)r=r*x%M;
        x=x*x%M;a>>=1;
    }
    return r;
}
int c,t;int n,q;
vector<int>a,x;
namespace baoli{
    void solve(){
        while(q--){
            int b=in(),y=in(),t=in();
            int r=lower_bound(all(x),y)-x.begin();
            int l=r-1;bool tg=0;
            while(1){
                if(tg){
                    if(l<1)break;
                    t-=y-x[l];y=x[l];
                    if(t<0)break;
                    if(a[l]<=b)b+=a[l],l--;
                    else {
                        tg^=1;
                        if(r>n||a[r]>b)
                            break;
                    }
                }
                else{
                    if(r>n)break;
                    t-=x[r]-y;y=x[r];
                    if(t<0)break;
                    if(a[r]<=b)b+=a[r],r++;
                    else{
                        tg^=1;
                        if(l<1||a[l]>b)
                            break;
                    }

                }
            }
            out(b);if(q)pc(' ');
        }
    }
};
namespace subb{
    vector<int>pre,suf;
    void solve(){
        pre=suf=vector<int>(n+1,0);
        rep(i,1,n)pre[i]=pre[i-1]+a[i];
        suf.push_back(0);
        repd(i,n,1)suf[i]=suf[i+1]+a[i];
        while(q--){
            int b=in(),y=in(),t=in();
            int r=lower_bound(all(x),y)-x.begin();
            int l=r-1;bool tg=0;
            while(1){
                if(b>=30){
                    if(tg){
                        int lp=lower_bound(all(x),y-t)-x.begin();
                        if(lp<=l)b+=pre[l]-pre[lp-1];
                    }
                    else{
                        int rp=upper_bound(all(x),y+t)-x.begin()-1;
                        if(rp>=r)b+=suf[r]-suf[rp+1];
                    }
                    break;
                }
                if(tg){
                    if(l<1)break;
                    t-=y-x[l];y=x[l];
                    if(t<0)break;
                    if(a[l]<=b)b+=a[l],l--;
                    else {
                        tg^=1;
                        if(r>n||a[r]>b)
                            break;
                    }
                }
                else{
                    if(r>n)break;
                    t-=x[r]-y;y=x[r];
                    if(t<0)break;
                    if(a[r]<=b)b+=a[r],r++;
                    else{
                        tg^=1;
                        if(l<1||a[l]>b)
                            break;
                    }

                }
            }
            out(b);if(q)pc(' ');
        }
    }
};
namespace subc{
    vector<int>pre,nd;
    void solve(){
        pre=nd=vector<int>(n+1,0);
        rep(i,1,n)pre[i]=pre[i-1]+a[i];nd[0]=-INF;
        rep(i,1,n)
            nd[i]=max(nd[i-1],a[i]-pre[i-1]);
        while(q--){
            int b=in(),y=in(),t=in();
            int r=upper_bound(all(x),y+t)-x.begin()-1;
            getmin(r,upper_bound(all(nd),b)-nd.begin()-1);
            b+=pre[r];
            out(b);if(q)pc(' ');
        }
    }
};
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=in(),t=in();
    while(t--){
        n=in(),q=in();a.clear(),x.clear();
        a.push_back(0),x.push_back(-INF);
        rep(i,1,n)a.push_back(in());
        rep(i,1,n)x.push_back(in());
        if(c<=9)baoli::solve();
        else if(c<=12)subb::solve();
        else if(c>=15&&c<=17)subc::solve();
        else baoli::solve();
        pc('\n');
    }
    return 0;
}
