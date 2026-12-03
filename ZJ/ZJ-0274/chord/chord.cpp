#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,y[100010],cnt;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	ios::sync_with_stdio(0);
//	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		for(int i=1;i<=100000;++i)
		  y[i]=0;
		cnt=0;
		if(a==b) 
		{
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		if(b==a*2) cout<<b<<'\n';
		else if(b<a*2)
		{
			long long c=a/(b-a),d=b/(b-a);
			if(b%(b-a)==0) cout<<c*d*(b-a)<<'\n';
			else cout<<(c+1)*(d+1)*(b-a)<<'\n';
		}
		else 
		{
			if(b%a==0) cout<<b<<'\n';
			else
			{
				long long d=b-a;
				for(int i=1;i<=sqrt(d);++i)
				  if(d%i==0) y[++cnt]=i;
				long long t=cnt;
				for(int i=t;i>=1;--i)
				  y[++cnt]=d/y[i];
				for(int i=1;i<=cnt;++i)
				{
					if(a<y[i])
					{
						cout<<d+y[i]<<'\n';
						break;
					}
				}
			}
			
		}
	}
	return 0;
}
