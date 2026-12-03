#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+5,inf=1e15;

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int id__,T;
	cin>>id__>>T;
	while(T--)
	{
		int x,y;
		cin>>x>>y;
		if(x<y)swap(x,y);
		if(x%y==0)
		{
			cout<<x<<'\n';
			continue;
		}
		int t=x-y,mi=-1;
		for(int i=1;i*i<=t;i++)
		{
			if(t%i)continue;
			int up=(i-x%i)%i;
			int X=x+up,Y=y+up;
			if(mi<0)mi=X/i*Y;
			else mi=min(mi,X/i*Y);
			int I=t/i;
			up=(I-x%I)%I;
			X=x+up,Y=y+up;
			if(mi<0)mi=X/I*Y;
			else mi=min(mi,X/I*Y);
		}
		cout<<mi<<'\n';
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


12
9
10
10
18
999999999000000000
1200000

*/
