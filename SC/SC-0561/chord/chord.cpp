#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int TEST_NUM,t,x,y,a[N],num,it,ans=1e18+1;
void solve()
{
	cin>>x>>y;
	if(x>y)swap(x,y);
	num=0;
	for(int i=1;i*i<=y-x;i++)
	{
		if((y-x)%i==0)
		{
			a[++num]=i;
			if(i*i!=y-x)a[++num]=(y-x)/i;
		}
	}
	ans=x*y;
	if(x==y)ans=x;
	for(int i=1;i<=num;i++)
	{
		it=ceil(1.0*x/a[i])*a[i];
		ans=min(ans,it/a[i]*(it+y-x));
	}
	cout<<ans<<"\n";
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	freopen("chord6.in","r",stdin);
	cin>>TEST_NUM>>t;
	while(t--)solve();
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000


*/