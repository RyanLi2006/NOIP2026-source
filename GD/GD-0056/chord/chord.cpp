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

void get_min(LL &w1,cLL w2)
{ if(w2<w1) w1=w2; }
void main_init()
{

}
LL x,y,d;
LL ans;
void ck(LL w)
{
    LL t=x%w;
    if(t) t=w-t;
    get_min(ans,(x+t)*(y+t)/w);
}
void main_solve()
{
    scanf("%lld%lld",&x,&y);
    d=llabs(x-y);
    ans=x*y;
    if(!d) ans=x;
    for(LL i=1ll;i*i<=d;i++) if(!(d%i))
    { ck(i); ck(d/i); }
    printf("%lld\n",ans);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    main_init();
    int __,_; scanf("%d%d",&__,&_); while(_--)
        main_solve();
    return 0;
}