#include<bits/stdc++.h>
using namespace std;
int c,T;
long long a,b,v,dx,ans;
vector<long long> ve;
void f(long long x)
{
	ve.clear();
	ve.push_back(1);
	ve.push_back(x);
	for(long long i=2;i*i<=x;i++)
	{
		if(x%i==0)
		{
			ve.push_back(i);
			if(i*i!=x)
			{
				ve.push_back(x/i);
			}
		}
	}
	sort(ve.begin(),ve.end());
}
void solve()
{
	cin>>a>>b;
	if(a==b)
	{
		cout<<a<<"\n";
		return;
	}
	ans=a*b/__gcd(a,b);
	v=min(a,b);
	dx = max(a,b) - min(a,b);
	f(dx);
	for(auto g : ve)
	{
		if(v%g==0)continue;
		long long h = v-v%g+g;
		ans=min(ans,h*(h+dx)/__gcd(h,h+dx));
	}
	cout<<ans<<"\n";
}
int main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
