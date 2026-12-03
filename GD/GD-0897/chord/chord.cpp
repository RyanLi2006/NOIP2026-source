#include<bits/stdc++.h>
using namespace std;

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		unsigned long long a,b,ans=0;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a!=0&&a!=b&&a!=1)
		{
			unsigned long long x=b-a;
			unsigned long long mo=((a-1)/x)+1;
			ans=mo*x;
			//cout<<ans<<' ';
			unsigned long long ch=ans/(ans/a);
			vector<long long> v;
			for(long long i=1;i*i<=ans;i++)
			{
				if(ans%i==0)
				{
					v.push_back(i);
					v.push_back(ans/i);
				}
			}
			sort(v.begin(),v.end());
			int down=lower_bound(v.begin(),v.end(),ch)-v.begin();
			ch=v[down];
			//while(ans%ch!=0) ch++;
			ch-=a;
			a+=ch;
			b+=ch;
			//cout<<ans<<' '<<x<<' '<<mo<<' '<<a<<' '<<b<<' ';
		}
		cout<<a*b/(__gcd(a,b))<<'\n';
	}
	return 0;
} 
