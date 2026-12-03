#include<iostream>
#include<deque>
using namespace std;
#define int long long
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		if(b%a==0)
		{
			cout<<b<<endl;
			continue;
		}
		int d=b-a;
		int n=min(a*b,(a/(b%a)+(a%(b%a)>0))*(b%a)*(b/(b%a)+(a%(b%a)>0)));
		if(d<a)
		{
			cout<<n<<endl;
			continue;
		}
		bool is=0;
		deque<int>dq;
		for(int i=1;i*i<=d;i++)
		{
			if(d%i==0)
			{
				dq.push_front(d/i);
				if(i>=a)
				{
					cout<<min(b+(i-a),n)<<endl;
					is=1;
					break;
				}
			}
		}
		if(is)
			continue;
		while(!dq.empty())
		{
			int x=dq.front();
			dq.pop_front();
			if(x>=a)
			{
				cout<<min(n,b+(x-a))<<endl;
				break;
			}
		}
	}
}