#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
vector<int> num;
void solve()
{
	int a,b;
	num.clear();
	cin>>a>>b;
	if(a>b)
	{
		swap(a,b);
	}
	if(abs(a-b)==1||a==1||b==1)
	{
		cout<<a*b<<"\n";
	}
	else if(a==b)
	{
		cout<<a<<"\n";
	}
	else
	{
		int res=abs(a-b);
		if(res>=a)
		{
			for(int i=1;i*i<=res;i++)
			{
				if(res%i==0&&i*i==res)
				{
					num.push_back(i);
				}
				else if(res%i==0)
				{
					num.push_back(i);
					num.push_back(res/i);
				}
			}
			int del=0;
			sort(num.begin(),num.end());
			for(int i=0;i<num.size();i++)
			{
				if(a<=num[i])
				{
					del=num[i]-a;
					break;
				}
			}
			a+=del;
			b+=del;
			int d=__gcd(a,b);
			cout<<a*b/d<<"\n";
		}
		else
		{
			int ts=res;
			for(int i=1;;i++)
			{
				ts=res*i;
				if(ts>=a)
				{
					break;
				}
			}
			int del=ts-a;
			a+=del;
			b+=del;
			int d=__gcd(a,b);
			cout<<a*b/d<<"\n";
		}
	}
	return ;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/
