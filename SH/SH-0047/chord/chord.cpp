#include<bits/stdc++.h>
#define int long long
using namespace std;
int cid,_,a,b;
void solve()
{
	int ans=9e18;
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b)
	{
		cout<<a<<'\n';
		return;
	}
	int t=b-a;
	for(int i=1;i*i<=t;i++)
	{
		if(t%i==0)
		{
			int add=i-a%i;
			if(add==i) add=0;
			ans=min(ans,(a+add)*(b+add)/i);
		}
		if(t%(t/i)==0)
		{
			int cur=t/i;
			int add=cur-a%cur;
			if(add==cur) add=0;
			ans=min(ans,(a+add)*(b+add)/cur);
		}
	}
	cout<<ans<<'\n';
	return;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>cid>>_;
	while(_--) solve();
	return 0;
}
