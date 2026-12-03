#include<iostream>
#include<cstdio>
#define int long long
using namespace std;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int fw,T,a,b;
	cin>>fw>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(a<b)
			swap(a,b);
		int Min=5e18;
		for(int i=1;i*i<=a-b;i++)
			if((a-b)%i==0)
			{
				Min=min(Min,((a+i-1)/i)*((b+i-1)/i)*i);
				int kl=(a-b)/i;
				Min=min(Min,((a+kl-1)/kl)*((b+kl-1)/kl)*kl);
			}
		cout<<Min<<'\n';
	}
	return 0;
}
