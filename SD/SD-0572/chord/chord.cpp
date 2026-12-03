#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b)
{
	if(!(a%b)) return b;
	return gcd(b,a%b);
}
void solve()
{
	int a,b;
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(a==b||!(a%b))
	{
		cout<<a<<"\n";
		return;
	}
	int x=a-b;
	if(b<=x)
	{
		vector<int> q;
		for(int i=1;i*i<=x;i++)
		{
			if(x%i) continue;
			int l=i,r=x/i;
			q.push_back(l);
			q.push_back(r);
			if(l>=b)
				break;
		}
		sort(q.begin(),q.end());
		for(int v:q)
			if(v>=b)
			{
				cout<<v+x<<"\n";
				break;
			}
	}
	else
	{
		int y=(b-1)/x+1;
		b=y*x,a=b+x;
		cout<<a*b/gcd(a,b)<<"\n";
	}
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)
		solve();
	return 0;
}
