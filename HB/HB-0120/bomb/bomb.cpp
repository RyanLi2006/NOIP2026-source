#include <bits/stdc++.h>
#define int long long
using namespace std;
int read()
{
    int f = 1,k = 0;
    char c = getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-') f = -1;
        c = getchar();
    }
    while(c>='0'&&c<='9')
    {
        k = k*10+c-'0';
        c = getchar();
    }
    return f*k;
}
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdin);
    int c = read(),t = read();
    return 0;
}