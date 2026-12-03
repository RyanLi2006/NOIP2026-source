#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e6+5;
int c,t;
int p[N],tot;
bool f[N];
int a,b;
bool isp(int x)
{
	for(int i=2;i*i<=x;i++)
		if(x%i==0) return 0;
	return 1;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	p[++tot]=2;
	for(int i=3;i<=5e6;i+=2)
	{
		if(!f[i])
		{
			p[++tot]=i;
			for(int j=2;j*i<=5e6;j++)
				f[i*j]=1;
		}
	}
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		int c=b-a;
		if(b%a==0)
		{
			cout<<b<<"\n";
			continue;
		}
		if(b-a==1)
		{
			cout<<a*b<<"\n";
			continue;
		}
		if(isp(c))
		{
			int j;
			if(a/c*c==a) j=0;
			else j=1;
			b+=(a/c+j)*c-a;
			cout<<b<<"\n";
			continue;
		}
		else
		{
			if(a<=b/2)
			{	int i=1;
				bool flag=0;
				while(c>1&&i<=tot)
				{
					while(c>1&&(c%p[i]==0))
					{
						if(c/p[i]<a)
						{
							flag=1;
							break;
						}
						c/=p[i];
					}
					if(flag) break;
					i++;
				}
				b+=c-a;
				cout<<b<<"\n";
				continue;
			}
			else
			{
				int j;
				if(a/c*c==a) j=0;
				else j=1;
				b+=(a/c+j)*c-a;
				a=(a/c+j)*c;
				int gcd=__gcd(a,b);
				cout<<gcd*(a/gcd)*(b/gcd)<<"\n";
				continue;
			}
		}
	}
	return 0;
}
