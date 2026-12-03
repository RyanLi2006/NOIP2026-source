#include<bits/stdc++.h>
using namespace std;
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/hash_policy.hpp>
#include<ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
#define ll long long
#define int ll
#define ul unsigned
#define ull unsigned ll
#define db double
#define ldb long db
#define mp make_pair
#define fi first
#define se second
#define pii pair<int,int>
#define mdI int mid=(l+r)>>1
#define lowbit(x) ((x)&(-(x)))
#define rep(a,b,c) for(signed a=b;a<=c;a++)
#define vep(a,b,c) for(signed a=b;a>=c;a--)
#define pbI push_back
#define gint __int128
#define MOD 998244353
#define MAXN 500010
#define gc getchar
int qread(){
    char o=gc();int f=1,x=0;
    for(;!isdigit(o);o=gc())if(o=='-')f=-1;
    for(;isdigit(o);o=gc())x=x*10+o-'0';
    return f*x;
}
void chmi(int&x,int y){x=min(x,y);}
void chmx(int&x,int y){x=max(x,y);}
void chmd(int&x,int y){x=x+y;if(x>=MOD)x-=MOD;}
ll qp(ll a,ll b,ll p=MOD){ll rs=1,bs=a;while(b){if(b&1)rs=rs*bs%p;bs=bs*bs%p;b>>=1;}return rs;}
int FL;
void zini(){FL=clock();}
void zeit(){cerr<<((clock()-FL)*1.0/CLOCKS_PER_SEC)<<endl;}
bool FLA;
int n,q;
int a[MAXN],pos[MAXN];
ll su[MAXN];
int nxt[MAXN],pre[MAXN];
int stk[MAXN],tp;
int Tc=0;
void solve(){
    if((++Tc)==96689){
        cerr<<"FC";
    }
    n=qread(),q=qread();
    rep(i,1,n)a[i]=qread();
    rep(i,1,n)pos[i]=qread();
    rep(i,1,n+1)su[i]=su[i-1]+a[i];
    tp=0;
    vep(i,n,1){
        while(tp&&a[i]>=a[stk[tp]])tp--;
        stk[++tp]=i;
        nxt[i]=n+1;
        int l=1,r=tp;
        while(l<=r){
            mdI;
            if(a[stk[mid]]>2*a[i]){
                nxt[i]=stk[mid];l=mid+1;
            }
            else{
                r=mid-1;
            }
        }
    }
    tp=0;
    rep(i,1,n){
        while(tp&&a[i]>=a[stk[tp]])tp--;
        stk[++tp]=i;
        pre[i]=0;
        int l=1,r=tp;
        while(l<=r){
            mdI;
            if(a[stk[mid]]>2*a[i]){
                pre[i]=stk[mid];l=mid+1;
            }
            else{
                r=mid-1;
            }
        }
    }
    rep(i,1,q){
        int x=qread(),y=qread(),rem=qread();
        int r=lower_bound(pos+1,pos+1+n,y)-pos,l=r-1;
        bool dir=0;
        pii Lst=mp(-1,-1);
        while(rem){
            if(!dir){
                if(Lst==mp(l,r))break;
                Lst=mp(l,r);
                ll nr=r;
                while(nr<=n){
                    if(a[nr]>x+su[nr-1]-su[r-1])break;
                    nr=nxt[nr];
                }
                if(nr>n||pos[nr]-y>=rem){
                    if(r<=n){
                        int p=upper_bound(pos+1,pos+1+n,y+rem)-pos-1;
                        // cerr<<"FC";
                        // if(p<0){
                        //     cerr<<"FC";
                        // }
                        if(p&&a[p]>x+su[p-1]-su[r-1])p--;//though touch cannot beat
                        if(p>=r-1)x+=su[p]-su[r-1];
                    }
                    break;
                }
                rem-=pos[nr]-y;y=pos[nr];
                x+=su[nr-1]-su[r-1];r=nr;
            }
            else{
                ll nl=l;
                while(nl>=1){
                    if(a[nl]>x+su[l]-su[nl])break;
                    nl=pre[nl];
                }
                if(nl<1||y-pos[nl]>=rem){
                    if(l>=1){
                        int p=lower_bound(pos+1,pos+1+n,y-rem)-pos;
                        if(a[p]>x+su[l]-su[p])p++;
                        if(l>=p-1)x+=su[l]-su[p-1];
                    }
                    break;
                }
                rem-=y-pos[nl];y=pos[nl];
                x+=su[l]-su[nl];l=nl;
            }
            dir^=1;
        }
        // cerr<<i<<endl;
        printf("%lld ",x);
    }puts("");
}
/*
only log beaten

only log zulan
find >=2x aft

beizen then erfen,better?
*/
bool FLB;
signed main(){
    cerr<<((&FLB)-(&FLA))/1024.0/1024<<endl;
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--)solve();
}
