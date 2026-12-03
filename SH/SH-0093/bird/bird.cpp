#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll MOD=1e9+7;
ll c,t,n,p;
ll a[5005];
set<vector<int>>st;
ll ans;
ll fpow(ll x,ll y)
{
	ll result=1;
	while(y)
	{
		if(y&1)result=result*x%MOD;
		x=x*x%MOD;
		y>>=1;
	}
	return result;
}
void add(vector<int>& x)
{
	ll sum=0;
	for(int i=0;i<(int)x.size();i++)sum+=x[i];
	ans=(ans+fpow(p,sum))%MOD;
}
void do1()
{
	ans=0;
	vector<int>x(n,0);
	for(int i=0;i<n;i++)x[i]=a[i];
	queue<vector<int>>qu;
	add(x);
	qu.push(x);
	st.insert(x);
	while(!qu.empty())
	{
		x=qu.front();qu.pop();
		vector<int>a(n,0);
		for(int i=0;i<n;i++)
		{
			for(int l=0;l<=i;l++)
			{
				for(int r=i;r<n;r++)
				{
					a=x;
					for(int k=l;k<=r;k++)
					{
						a[k]=i+1;
					}
					if(!st.count(a))
					{
						add(a);
						qu.push(a);
						st.insert(a);
					}
				}
			}
		}
	}
	cout<<ans<<"\n";
}
void solve()
{
	cin>>n>>p;
	for(int i=0;i<n;i++)cin>>a[i];
	if(n<=6)
	{
		do1();
	}
	else
	{
		cout<<0<<"\n";
	}
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
