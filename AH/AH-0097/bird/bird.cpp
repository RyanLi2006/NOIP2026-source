#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read()
{
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch))
	{
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch))
	{
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*f;
}
inline void write(int x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
const int N=5010,M=1e9+7;
int a[N];
int c,t,n,p,x,ans;
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),t=read();
	while(t--)
	{
		n=read(),p=read();
		for(int i=1;i<=n;++i)a[i]=read();
		ans=0;
		if(n==1)
        {
            if(a[1]!=1)
            {
                x=1;
                for(int i=1;i<=a[1];++i)x=x*p%M;
                ans=(p+x)%M;
            }
            else ans=p;
        }
        if(n==2)
        {
            if(a[1]==1&&a[2]==1||a[1]==1&&a[2]==2||a[1]==2&&a[2]==2)
            {
                x=1;
                for(int i=1;i<=2;++i)x=x*p%M;
                ans=(ans+x)%M;
                x=1;
                for(int i=1;i<=3;++i)x=x*p%M;
                ans=(ans+x)%M;
                x=1;
                for(int i=1;i<=4;++i)x=x*p%M;
                ans=(ans+x)%M;
            }
            else
            {
                x=1;
                for(int i=1;i<=a[1]+a[2];++i)x=x*p%M;
                ans=(ans+x)%M;
                x=1;
                for(int i=1;i<=2;++i)x=x*p%M;
                ans=(ans+x)%M;
                x=1;
                for(int i=1;i<=3;++i)x=x*p%M;
                ans=(ans+x)%M;
                x=1;
                for(int i=1;i<=4;++i)x=x*p%M;
                ans=(ans+x)%M;
            }
        }
        if(n==3)
        {
            if(a[1]==1&&a[2]==1&&a[3]==1||a[1]==1&&a[2]==1&&a[3]==2||a[1]==1&&a[2]==1&&a[3]==3||a[1]==1&&a[2]==2&&a[3]==2||a[1]==1&&a[2]==2&&a[3]==3||a[1]==1&&a[2]==3&&a[3]==3||a[1]==2&&a[2]==2&&a[3]==2||a[1]==2&&a[2]==2&&a[3]==3||a[1]==2&&a[2]==3&&a[3]==3||a[1]==3&&a[2]==3&&a[3]==3)
            {
                x=1;
                for(int i=1;i<=3;++i)x=x*p%M;
                ans=(ans+x)%M;
                x=1;
                for(int i=1;i<=4;++i)x=x*p%M;
                ans=(ans+x)%M;
                x=1;
                for(int i=1;i<=5;++i)x=x*p%M;
                ans=(ans+2*x)%M;
                x=1;
                for(int i=1;i<=6;++i)x=x*p%M;
                ans=(ans+2*x)%M;
                x=1;
                for(int i=1;i<=7;++i)x=x*p%M;
                ans=(ans+2*x)%M;
                x=1;
                for(int i=1;i<=8;++i)x=x*p%M;
                ans=(ans+x)%M;
                x=1;
                for(int i=1;i<=9;++i)x=x*p%M;
                ans=(ans+x)%M;
            }
            else
            {
                x=1;
                for(int i=1;i<=a[1]+a[2]+a[3];++i)x=x*p%M;
                ans=(ans+x)%M;
                x=1;
                for(int i=1;i<=3;++i)x=x*p%M;
                ans=(ans+x)%M;
                x=1;
                for(int i=1;i<=4;++i)x=x*p%M;
                ans=(ans+x)%M;
                x=1;
                for(int i=1;i<=5;++i)x=x*p%M;
                ans=(ans+2*x)%M;
                x=1;
                for(int i=1;i<=6;++i)x=x*p%M;
                ans=(ans+2*x)%M;
                x=1;
                for(int i=1;i<=7;++i)x=x*p%M;
                ans=(ans+2*x)%M;
                x=1;
                for(int i=1;i<=8;++i)x=x*p%M;
                ans=(ans+x)%M;
                x=1;
                for(int i=1;i<=9;++i)x=x*p%M;
                ans=(ans+x)%M;
            }
        }
        if(n>3)ans=0;
		write(ans);
		puts("");
	}
	return 0;
}
