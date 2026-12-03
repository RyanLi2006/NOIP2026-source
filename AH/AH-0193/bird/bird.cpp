#include<bits/stdc++.h>
#define int long
using namespace std;
inline int read()
{
    int x=0,f=1;
    char ch;
    ch=getchar();
    while(ch<'0'||ch>'9')
    {
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        x=(x<<1)+(x<<3)+(ch-'0');
        ch=getchar();
    }
    return x*f;
}
int a[10005];
const int m=1e9+7;
int qui(int p,int id)
{
    if(id==0)return 1;
    if(id==1)return p;
    int ans=1;
    for(int i=1;i<=id;i++)
    {
        ans*=p%m;
    }
    return ans%m;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;c=read();t=read();
    while(t--)
    {
        int n,p;n=read();p=read();
        memset(a,0,sizeof(a));
        for(int i=1;i<=n;i++)
        {
            a[i]=read();
        }
        if(p==1)
        {
            cout<<qui(n,n)%m<<endl;
        }
        else
        {
            int sum=0;
            for(int i=n;i<=n*n;i++)
            {
                sum+=qui(p,i)%m;
            }
            cout<<sum<<endl;
        }
    }
    return 0;
}
