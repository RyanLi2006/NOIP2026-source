#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,sub,ys[100010],cnt,ans;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b)
		{
			swap(a,b);
		}
		sub=a-b;
		cnt=0;
		for(int i=1;i*i<=sub;i++)
		{
			if(sub%i==0)
			{
				if(i*i==sub)
				{
					ys[++cnt]=i;
				}
				else
				{
					ys[++cnt]=i;
					ys[++cnt]=sub/i;
				}
			}
		}
		ans=a/__gcd(a,b)*b;
		for(int i=1;i<=cnt;i++)
		{
			long long xval=ys[i]-b%ys[i];
			ans=min(ans,(a+xval)/__gcd(a-b,b+xval)*(b+xval));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
