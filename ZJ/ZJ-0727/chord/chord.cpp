#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int x,y;
		cin>>x>>y;
		if(x>y)
		{
			swap(x,y);
		}
		int ans=y;
		while(y%x!=0)
		{
			if(y/x==1)
			{
				int kk=y-x;
				int p=(x+kk-1)/kk;
				int p_=(y+kk-1)/kk;
				y=p*p_*kk;
				break;
			}
			int p=y%x;
			int p_=y/x;
			int add=(p+p_-1)/p_;
			y+=add;
			x+=add;
		}
		cout<<y<<'\n';
	}
	return 0;
}
