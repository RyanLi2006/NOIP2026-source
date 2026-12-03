#include<cstdio>
#include<algorithm>
using namespace std;
typedef long long LL;
const int N=1e5+10;

int p[N],len;

void read() {}
template <typename T,typename ...Args>
void read(T &x,Args &...args)
{
    x=0;  char ch=getchar();
    while(ch<'0'||ch>'9') ch=getchar();
    while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
    read(args...);
}

inline LL lcm(int a,int b) {return 1ll*a*b/__gcd(a,b);}

inline void solve()
{
    int a,b,c,x;  LL ans;  len=0;
    read(a,b);  if(a>b) swap(a,b);
    c=b-a;  ans=lcm(a,b);  if(!c) return printf("%d\n",a),void();
    for(int i=1;i<=c/i;i++)
        if(!(c%i))
        {
            p[++len]=i;
            if(i!=c/i) p[++len]=c/i;
        }
    for(int i=1;i<=len;i++)
    {
        x=p[i];  int r1=a-a/x*x,r2=b-b/x*x;
        ans=min(ans,lcm(a+x-r1,b+x-r2));
    }
    printf("%lld\n",ans);
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int abc,t;  read(abc,t);
    while(t--) solve();
    return 0;
}