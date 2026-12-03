#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
void solve()
{
	while(t--)
	{
		cin>>a>>b;
		int cha=abs(a-b);
		if(a==b){cout<<a<<endl;continue;}
		if(a>b)swap(a,b);
		if(a<=cha)
		{
			int delta=INT_MAX;
			for(int i=1;i<=sqrt(cha);i++)
			{
				if(cha%i!=0)continue;
				if(i>=a)delta=min(delta,i-a);
				if(cha/i>=a)delta=min(delta,cha/i-a);
			}
			cout<<(a+delta)/__gcd(a+delta,b+delta)*(b+delta)<<endl;
		}
		else
		{
			if(a%cha==0)
			{
				cout<<a/__gcd(a,b)*b<<endl;
				continue;
			}
			int delta=(a/cha+1)*cha-a;
			a+=delta;b+=delta;
			cout<<a/__gcd(a,b)*b<<endl;
		}
	}
	return ;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	solve();
	return 0;
}
