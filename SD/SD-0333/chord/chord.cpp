#include<bits/stdc++.h>
using namespace std;
long long t,a,b,o,c;
vector<int>e;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b)swap(a,b);
		o=a-b;
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		if(b>o)
		{
			int x=ceill(b*1.0/o);
			cout<<(a+x*o-b)*x<<endl;
			continue;
		}
		for(int i=1;i<=sqrt(o);i++)
		{
			if(o%i==0)
			{
				e.emplace_back(i);
				e.emplace_back(o/i);	
			}
		}
		sort(e.begin(),e.end());
//		for(int i:e)cout<<i<<" ";
//		cout<<endl;
		for(int i:e)
		{
			if(i>=b)
			{
				a+=i-b;
				cout<<a<<endl;
				break;
			}
		}
		e.clear();
	}
	return 0;
}

