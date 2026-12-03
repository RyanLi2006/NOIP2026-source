#include<bits/stdc++.h>

#define ll long long

using namespace std;

ll c,t;
queue<ll> q;

int gbs(int x ,int y)
{
	for(ll i = 2;i<=y;i++)
	{
		if(x%i == 0&&y%i == 0)
		{
			q.push(i);
			x/=i;
			y/=i;
			i = 1;
		}
	}
	ll ans = 1;
	while(!q.empty())
	{
		ans *= q.front();
		q.pop();
	}
	ans *= x;
	ans *= y;
	return ans;
}

bool sushu(int x,int y)
{
	if(x%y == 0)
	{
		return false;
	}
	for(ll i = 2;i<=sqrt(y);i++)
	{
		if(x%i == 0&&y%i == 0)
		{
			return false;
		}
	}
	return true;
}

bool zhizhu(int x)
{
	for(int i = 2;i<=sqrt(x);i++)
	{
		if(x%i == 0)
		{
			return false;
		}
		return true;
	}
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ll x,y;
		cin>>x>>y;
		ll xx = max(x,y);
		ll yy = min(x,y);
		if(xx%yy == 0)
		{
			cout<<xx<<endl;
			continue;
		}
		if(xx-yy == 1)
		{
			cout<<xx*yy<<endl;
			continue;
		}
		if(zhizhu(xx - yy)&&(xx-yy)>yy)
		{
			cout<<2*(xx-yy);
			continue;
		}
		int ans = INT_MAX;
		for(int i = 0;i<=100000;i++)
		{
			ans = min(ans,gbs(xx+i,yy+i));
		}
		cout<<ans<<endl;
	}
 } 
