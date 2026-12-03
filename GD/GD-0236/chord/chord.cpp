#include <bits/stdc++.h>
using namespace std;
const int N=1e5;
int c,t,p[N],cnt;
bool isp[N];
int a,b;
long long ans;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	/*for (int i=2;i<=1e5;i++)
	{
		if (!isp[i]) p[++cnt]=i;
		for (int j=1;p[j]*i<=1e5;j++)
		{
			isp[p[j]*i]=1;
			if (i%p[j]==0) break;
		}
	}
	cout<<cnt;
	for (int i=1;i<=100;i++) cout<<p[i]<<endl;*/
	cin>>c>>t;
	while (t--)
	{
		cin>>a>>b;
		ans=(long long)a*b;
		if (a==b)
		{
			cout<<a<<endl;
			continue;
		}
		if (a>b) swap(a,b);
		int d=b-a;
		if (c>=16 && c<=18)
		{
			int x=a%d==0?0:d-a%d;
			ans=min(ans,(long long)(a+x)/d*(b+x));
		}
		else 
		{
			for (int i=1;i<=d;i++)
			{
				if (d%i==0) 
				{
					int x=a%i==0?0:i-a%i;
					//cout<<(long long)(a+x)/i*(b+x)<<endl;
					ans=min(ans,(long long)(a+x)/i*(b+x));
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
