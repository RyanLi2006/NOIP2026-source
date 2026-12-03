#include<bits/stdc++.h>
using namespace std;
#define int long long 

inline int read()
{
	int x(0);
	char ch(getchar());
	while(!isdigit(ch))ch=getchar();
	while(isdigit(ch))x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x;
}

inline void Work()
{
	int a(read()),b(read());
	if(a==b)
	{
		cout<<a<<"\n";
		return ;
	}
	int t=abs(a-b),ans=a*b;
	for(int i=1;i*i<=t;i++)
		if(t%i==0)
		{
			ans=min(ans,i*((a+i-1)/i)*((b+i-1)/i));
			int j=t/i;
			ans=min(ans,j*((a+j-1)/j)*((b+j-1)/j));
		}
	cout<<ans<<"\n";
	return ;
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c(read()),T(read());
	while(T--)
		Work();
	return 0;
}