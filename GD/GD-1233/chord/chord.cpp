#include<bits/stdc++.h>
#define int long long
#define fre freopen("chord.in","r",stdin),freopen("chord.out","w",stdout)
using namespace std;
inline int read()
{
	int x=0;char ch=getchar();
	while(ch<'0'||ch>'9') ch=getchar();
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	return x;
}
int t,a,b,c,k,p[33][2];
inline int Cnt(const int x,const int y){return (x-x%y)/y;}
inline int Cut(const int x,const int y){return Cnt(x,y)+(x%y>0);}
signed main()
{
	for(fre,c=read(),t=read();t;t--,printf("\n"))
	{
		a=read(),b=read(),k=abs(a-b);
		if(a>b) swap(a,b);
		if(k==0) printf("%lld",a);
		else
		{
			if(k<a) a=Cut(a,k)*k;
			if(k>a)
			{
				int r=0;
				for(int i=1;i<=sqrt(k);i++)
					if(k%i==0)
					{
						if(i>=a) r=max(r,k/i);
						if(k/i>=a) r=max(r,i);
					}
				k/=r,a=k;
			}
			b=Cut(b,k)*k;
			printf("%lld",a*b/__gcd(a,b));
		}
	}
	return 0;
}
