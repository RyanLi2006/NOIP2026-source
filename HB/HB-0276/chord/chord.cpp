#include<bits/stdc++.h>
using namespace std;
int c,t;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--)
	{
		long long a,b;
		cin>>a>>b;
		unsigned long long ans=(unsigned long long)a*b;
		long long cha=max(a,b)-min(a,b);
		if(cha==0)
		{
			cout<<a<<"\n";
			continue;
		}
		for(long long i=1;i*i<=cha;i++)
		{
			if(cha%i!=0) continue;
			long long a1=a/i;
		    long long b1=b/i;
		    unsigned long long t;
		    if(a%i==0&&b%i==0)
		    {
				t=(unsigned long long)a/i*b;
			}
			else
			{
				long long a2=(a1+1)*i;
		        long long b2=(b1+1)*i;
		        t=(unsigned long long)a2/i*b2;
			}
			ans=min(ans,t);
			long long a3=a/(cha/i);
		    long long b3=b/(cha/i);
		    if(a%(cha/i)==0&&b%(cha/i)==0)
		    {
				t=(unsigned long long)a/(cha/i)*b;
			}
			else
			{
				long long a4=(a3+1)*(cha/i);
		        long long b4=(b3+1)*(cha/i);
		        t=(unsigned long long)a4/(cha/i)*b4;
			}
			ans=min(ans,t);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
