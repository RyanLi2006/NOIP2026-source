#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,m,ans,s;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--)
	{
		scanf("%lld %lld",&n,&m);
		if(n>m) swap(n,m);
		if(m%n==0) ans=m;
		else
		{
			s=m-n;
			if(s>n)
			{
				if(s%(s/n)==0)ans=m+(s/(s/n)-n);
				else ans=(m/s+1)*s;
			}
			else
			{
				if(n%s) ans=(m+((n/s+1)*s-n))*(n/s+1);
				else ans=m*n/s;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
9:20 完成
12:00 哥们你总不能挂分吧 
*/
