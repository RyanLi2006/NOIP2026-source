#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define endl '\n'
using namespace std;
const int N=2e5+10;
const int inf=0x3f3f3f3f3f3f3f3f;
int gcd(int a,int b)
{
	if(!b) return a;
	return gcd(b,a%b); 
}
int lcm(int a,int b)
{
	return a/gcd(a,b)*b;
}
int a,b;
void solve()
{
	cin>>a>>b;
	if(a<b) swap(a,b);
	int c=a-b;
	if(!c)
	{
		cout<<a<<endl;
		return ;
	}
	if(c<=b)
	{
		int d=(c-(b%c))%c;
		a+=d,b+=d;
		cout<<lcm(a,b)<<endl;
	}
	else
	{
		vector<int> div;
		for(int i=1;i*i<=c;i++)
		{
			if(c%i) continue;
			div.push_back(i);
			div.push_back(c/i);
		}
		sort(div.begin(),div.end());
		int id=lower_bound(div.begin(),div.end(),b)-div.begin();
		b=div[id],a=b+c;
		cout<<lcm(a,b)<<endl; 
	}
}
int c,T;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
