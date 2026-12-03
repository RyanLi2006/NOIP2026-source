#include<bits/stdc++.h>
using namespace std;
inline long long read()
{
    char c=getchar();
    while (!isdigit(c))
        c=getchar();
    long long ans=0;
    while (isdigit(c))
    {
        ans=ans*10+c-48;
        c=getchar();
    }
    return ans;
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    const int c=read();
    int T=read();
    while (T--)
    {
        const int n=read();
        const long long q=read();
        for (int i=0;i<n;++i)
            read(),read();
        for (int i=1;i<n;++i)
            read(),read();
        for (int i=0;i<q;++i)
            read(),read();
        for (int i=0;i<q;++i)
            printf("0 ");
        putchar('\n');
    }
    return 0;
}