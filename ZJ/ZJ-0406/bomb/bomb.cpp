#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxn=1e6+10;
inline int read()
{
    int t=0,f=1;
    char ch=getchar();
    while(!isdigit(ch))
    {
        if(ch=='-')
            f=-1;
        ch=getchar();
    }
    while(isdigit(ch))
    {
        t=t*10+ch-'0';
        ch=getchar();
    }
    return t*f;
}
int c,t;
int n,q;
int a[maxn];
int b[maxn];
vector<int> gra[maxn];
int w[maxn],r[maxn];
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    return 0;
}