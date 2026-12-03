#include<bits/stdc++.h>
using namespace std;
/*
-------------------------------------------------------------------
zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp
guan zhu zbwlp xie xie miao
guan zhu zbwlp xie xie miao
zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp
-------------------------------------------------------------------
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
struct FSI{
    template<typename T>
    FSI& operator >> (T &res){
        res=0;T f=1;char ch=getchar();
        while (!isdigit(ch)){if (ch=='-') f=-1;ch=getchar();}
        while (isdigit(ch)){res=res*10+ch-'0';ch=getchar();}
        res*=f;
        return *this;
    }
}scan;
typedef long long ll;
const ll inf=4e18+1000000;
int c,T;
ll a,b,d,t,sq,ans;
inline void calc(ll d)
{
    ll x=(a+d-1)/d*d-a;
    ans=min(ans,(a+x)/d*(b+x));
}
inline void work()
{
    scan>>a>>b;
    if (a==b){printf("%lld\n",a);return;}
    t=abs(a-b);
    sq=sqrt(t);
    ans=inf;
    for (d=1;d<=sq;d++)
    {
        if (t%d==0)
        {
            calc(d);
            if (t/d!=d) calc(t/d);
        }
    }
    printf("%lld\n",ans);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scan>>c>>T;
    while (T--) work();
    return 0;
}