#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*f;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),t=read();
	while(t--)
	{
		int a=read(),b=read();
		if(a>b)swap(a,b);
		int tmp=b-a,ans=a*b;
		if(tmp==0)ans=a;
		for(int i=1;i<=sqrt(tmp);i++)
		{
			if(tmp%i!=0)continue;
			int x=i-((a-1)%i+1);
			ans=min(ans,(a+x)/i*(b+x));
			x=tmp/i-((a-1)%(tmp/i)+1);
			ans=min(ans,(a+x)/(tmp/i)*(b+x));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
//8:46 通过所有大样例
