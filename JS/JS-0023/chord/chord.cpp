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
#define MAXN 100010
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
int a,b;
int gt(int k){
    int x=((a+k-1)/k)*k-a;
    assert(x>=0);
    return (a+x)/k*(b+x);
}
void solve(){
    cin>>a>>b;
    if(a==b){printf("%lld\n",a);return;}
    if(a<b)swap(a,b);
    int n=a-b;
    ll mi=2e18;
    for(int i=1;i*i<=n;i++){
        if(n%i==0){
            chmi(mi,gt(i));
            chmi(mi,gt(n/i));
        }
    }
    cout<<mi<<endl;
}
/*
lcm(a+x,b+x)=(a+x)(b+x)/gcd(a-b,a+x)
qinding k|a+x,then x be min x
*/
bool FLB;
signed main(){
    cerr<<((&FLB)-(&FLA))/1024.0/1024<<endl;
    // freopen("chord1.in","r",stdin);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)solve();
}
