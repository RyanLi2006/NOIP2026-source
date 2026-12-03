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
int c,t,a,b,x,y,ans;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--)
	{
		a=read(),b=read();
		ans=0;
		if(a>b)swap(a,b);
		x=b-a;
		if(x%a==0)ans=b;
        else if(x>a)
        {
            if(a*a<=x)
            {
                for(int i=a;i*i<=x;++i)
                {
                    if(x%i==0)
                    {
                        ans=b+i-a;
                        break;
                    }
                }
                if(!ans)ans=b+x-a;
            }
            else
            {
                for(int i=x/a;i>=1;--i)
                {
                    if(x%i==0)
                    {
                        ans=b+x/i-a;
                        break;
                    }
                }
            }
        }
        else
        {
            y=(a+x-1)/x*x;
            ans=y*(b+y-a)/__gcd(y,b+y-a);
        }
		write(ans);
		puts("");
	}
	return 0;
}
