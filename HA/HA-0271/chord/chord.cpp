#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5,INF=0x3f3f3f3f3f3f3f3f;
int op,T,a,b;
vector<int>yin[10005];
int LCM(int x,int y)
{
	return x/__gcd(x,y)*y;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>op>>T;
	if(op<=9)
	{
		while(T--)
		{
			cin>>a>>b;
			int ans=INF;
			for(int x=0;x<=100000;x++)
				ans=min(ans,LCM(a+x,b+x));
			cout<<ans<<'\n';
		}
	}
	if(op>=10&&op<=12)//A
	{
		while(T--)
		{
			cin>>a>>b;
			if(a>b) swap(a,b);
			cout<<a*b<<'\n';
		}
	}
	else if(op>=13&&op<=15)//B
	{
		for(int i=1;i<=10000;i++)
			for(int j=1;j*j<=i;j++)
				if(i%j==0)
				{
					yin[i].push_back(j);
					if(j*j!=i) yin[i].push_back(i/j);
				}
		while(T--)
		{
			cin>>a>>b;
			if(a>b) swap(a,b);
			int cha=b-a;
			if(cha==0)
			{
				cout<<a<<'\n';
				continue;
			}
			int ans=INF;
			for(auto d:yin[cha])
			{
				int a1=(a+d-1)/d*d,b1=(b+d-1)/d*d;
				ans=min(ans,LCM(a1,b1));
//				cout<<d<<' '<<a<<' '<<b<<' '<<LCM(a,b)<<' '<<
//				a1<<' '<<b1<<' '<<LCM(a1,b1)<<' '<<
//				min(LCM(a,b),LCM(a1,b1))<<'\n';
			}
			cout<<ans<<'\n';
		}
	}
	else if(op>=16&&op<=18)//C
	{
		while(T--)
		{
			cin>>a>>b;
			if(a>b) swap(a,b);
			int d=b-a;
			if(d==0)
			{
				cout<<a<<'\n';
				continue;
			}
			int a1=(a+d-1)/d*d,b1=(b+d-1)/d*d;
//			cout<<d<<' '<<a<<' '<<b<<' '<<LCM(a,b)<<' '<<
//			a1<<' '<<b1<<' '<<LCM(a1,b1)<<' '<<
			cout<<min(LCM(a,b),LCM(a1,b1))<<'\n';
		}
	}
	else
	{
		while(T--)
		{
			cin>>a>>b;
			if(a>b) swap(a,b);
			int d=b-a;
			if(d==0)
			{
				cout<<a<<'\n';
				continue;
			}
			int a1=(a+d-1)/d*d,b1=(b+d-1)/d*d;
//			cout<<d<<' '<<a<<' '<<b<<' '<<LCM(a,b)<<' '<<
//			a1<<' '<<b1<<' '<<LCM(a1,b1)<<' '<<
			cout<<min(LCM(a,b),LCM(a1,b1))<<'\n';
		}
	}
	return 0;
}
