#include<cstdio>
using namespace std;

void read() {}
template <typename T,typename ...Args>
void read(T &x,Args &...args)
{
    x=0;  char ch=getchar();
    while(ch<'0'||ch>'9') ch=getchar();
    while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
    read(args...);
}

inline void solve()
{
    int n,m;  read(n,m);
}

int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int abc,t;  read(abc,t);
    while(t--) solve();
    return 0;
}