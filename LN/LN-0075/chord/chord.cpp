#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,prime[500005],prime1[500005],tot=0;
void getprime()
{
	prime[2]=1;
	for(int i=2;i<=500000;i++)
	{
		if(prime[i]!=-1)
		{
			prime[i]=1;
			prime1[++tot]=i;
			for(int j=i+i;j<=500000;j++)
			{
				prime[j]=-1;
			}
		}
	}
	return;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//getprime();
	cin>>c>>t;
	for(int ii=1;ii<=t;ii++)
	{
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);//b>a;
		if(a==b||a==1||b==1)
		{
			cout<<b<<endl;
			continue;
		}
		int ans=3e18;
		if(b/a==1)
		{
			int delta=b-a;
			if(a%delta==0)
			{
				cout<<(a*b)/delta<<endl;
				continue;
			}
			else
			{
				cout<<((a/delta)+1)*((a/delta)+2)*delta<<endl;
				continue;
			}
		}
		else if(a*a>=b)
		{
			for(int i=2;i<=(b/a);i++)
			{
				int aa=a,bb=b;
				int delta=bb-aa*i;
				if(delta%(i-1)==0)
				{
					ans=min(ans,bb+(delta/(i-1)));
				}
			}
		}
		else//a*a<b
		{
			for(int i=2;i<=(b/a);i++)
			{
				int aa=a,bb=b;
				int delta=bb-aa*i;
				if(delta%(i-1)==0)
				{
					ans=min(ans,bb+(delta/(i-1)));
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
