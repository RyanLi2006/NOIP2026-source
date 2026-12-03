#include<bits/stdc++.h>
using namespace std;
long long t,a,b;
vector<int> v;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t>>t;
	for(int c=1;c<=t;c++)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		long long x=b-a;
		v.clear();
		if(a<=x)
		{
			for(int i=1;i<=sqrt(x);i++)
			{
				if(x%i==0)
				{
					v.push_back(i);
					if(i*i!=x) v.push_back(x/i);
				}
			}
			sort(v.begin(),v.end());
			for(int i:v)
			{
				if(i>=a)
				{
					x=i;
					break;
				}
			}
			b+=x-a;
			a+=x-a;
			cout<<b<<'\n';
			continue;
		}
		a+=(x-a%x)%x;
		b+=(x-b%x)%x;
		cout<<a*b/__gcd(a,b)<<'\n';
	}
	return 0;
}
