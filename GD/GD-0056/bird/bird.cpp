#include <bits/stdc++.h>
#define For(e,e1,e2) for(int e=(e1);e<=(e2);e++)
#define For_(e,e1,e2) for(int e=(e1);e<(e2);e++)
#define Rof(e,e1,e2) for(int e=(e2);e>=(e1);e--)
#define Rof_(e,e1,e2) for(int e=(e2);e>(e1);e--)
#define LL long long
#define ULL unsigned long long
#define DB double
#define cint const int
#define cLL const long long
#define pli pair<long long,int>
#define exc(e) if(e) continue
#define stop(e) if(e) break
#define ret(e) if(e) return 
#define vct vector
#define pb push_back
#define sz(ev) ((int)ev.size())
#define all(ev) ev.begin(),ev.end()
#define ft first
#define sc second
#define x0 __xx00__
#define x1 __xx11__
#define y0 __yy00__
#define y1 __yy11__
using namespace std;

cLL mod=1000000007ll;

void main_init()
{

}
cint N=510;
int n;
LL C0;
set <vct<int> > st;
LL ans,z[N];
void dfs(const vct <int> &a)
{
    ret(st.find(a)!=st.end());
    st.insert(a);
    LL s=1ll; For_(i,0,n) (s*=z[a[i]])%=mod;
    ans+=s;
    For_(l,0,n) For_(r,l,n) For(x,l,r)
    {
        auto a2=a;
        For(i,l,r) a2[i]=x+1;
        dfs(a2);
    }
}
void main_solve()
{
    scanf("%d%lld",&n,&C0);
    z[0]=1ll; For(i,1,n) z[i]=z[i-1]*C0%mod;
    vct <int> a(n,0); For_(i,0,n) scanf("%d",&a[i]);
    st.clear();
    ans=0ll;
    dfs(a);
    printf("%lld\n",ans%mod);
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    main_init();
    int __,_; scanf("%d%d",&__,&_); while(_--)
        main_solve();
    return 0;
}