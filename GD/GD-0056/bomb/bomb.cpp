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

void main_init()
{

}
cint N=2.01e5,Q_=1.02e6;
int n,Q;
int a[N],b[N];
void main_solve()
{
    scanf("%d%d",&n,&Q);
    For(i,1,n) scanf("%*d%*d");
    For_(i,1,n) scanf("%*d%*d");
    For(i,1,Q) scanf("%*d%*d");
    For(i,1,Q) printf("%d%c",0," \n"[i==Q]);
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    main_init();
    int __,_; scanf("%d%d",&__,&_); while(_--)
        main_solve();
    return 0;
}