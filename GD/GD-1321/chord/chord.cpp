#include<bits/stdc++.h>
using namespace std; 
#define ll long long
ll ans,c;
ll solve(ll a,ll b)
{
	if(a == b) return a;
	if(a > b) swap(a,b);
	//¥À ±a<b
	ans = 1e18;
	for(int i = 1; i * i <= b - a; i++)//√∂æŸgcd(a+x,b-a) 
	{
		if((b - a) % i == 0)
		{
			c = (a - 1) / i + 1;//x min
			c = i * c - a;
			ans = min(ans,(a + c) * (b + c) / i);
//			cout<<a<<' '<<b<<' '<<i<<' '<<ans<<'\n';
			c = (a - 1) / ((b - a) / i) + 1;
			c = ((b - a) / i) * c - a;
			ans = min(ans,(a + c) * (b + c) / ((b - a) / i));
//			cout<<a<<' '<<b<<' '<<(b - a) / i<<' '<<ans<<'\n';
		}
	}
	return ans;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;ll a,b;
	cin>>c>>t;//t<=1e2
	while(t--)
	{
		cin>>a>>b;
		cout<<solve(a,b)<<'\n';//<1e5
	}
	return 0;
}

