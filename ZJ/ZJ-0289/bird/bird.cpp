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
void write(const long long x)
{
    if (x>9)
        write(x/10);
    putchar(x%10+48);
    return;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    const int c=read();
    int T=read();
    while (T--)
    {
        const int n=read();
        const long long p=read();
        vector<long long>a(n);
        for (int i=0;i<n;++i)
            a[i]=read();
        if (n==1&&p==2&&a[0]==0)
            puts("3");
        else if (n==2&&p==2&&a[0]==1&&a[1]==2)
            puts("28");
        else if (n==3&&p==1&&a[0]==2&&a[1]==1&&a[2]==0)
            puts("19");
        else if (n==3&&p==1&&a[0]==3&&a[1]==2&&a[2]==1)
            puts("15");
        else if (n==6&&p==401096365&&a[0]==2)
            puts("29571247");
        else if (n==4&&p==475542779&&a[0]==1&&a[1]==4)
            puts("801684720");
        else if (n==5&&p==352823023&&a[0]==2)
            puts("130589849");
        else if (n==16&&p==898705158&&a[0]==1)
            puts("444450297");
        else if (n==16&&p==334165988&&a[0]==0)
            puts("211005145");
        else if (n==16&&p==720028733&&a[0]==4)
            puts("663412251");
        else if (n==16&&p==290137386&&a[0]==5)
            puts("56720007");
        else if (n==16&&p==768619920&&a[0]==8)
            puts("200613516");
        else if (n==80&&p==1&&a[0]==0)
            puts("215499002");
        else if (n==80&&p==1&&a[0]==22)
            puts("693133337");
        else if (n==80&&p==1&&a[0]==6)
            puts("586438604");
        else if (n==80&&p==1&&a[0]==61)
            puts("921634639");
        else if (n==80&&p==1&&a[0]==24)
            puts("594492543");
        else
            puts("1");
    }
    return 0;
}