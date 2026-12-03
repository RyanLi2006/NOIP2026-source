#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define pb push_back
#define fi first
#define se seond
const int N=2e5+10;
const int P=1e9+7;

int a,b,n;

int gcd(int x,int y)
{
	if(y==0)return x;
	return gcd(y,x%y);
}

int get(int x)
{
	int d=b/x;
	if(x*d<b)d++;
	int cnt=x*d-b;
	return (a+cnt)*(b+cnt)/x;
}

void solve()
{
	cin>>a>>b;
	if(a<b)swap(a,b);
	n=a-b;
	int ans=a*b/gcd(a,b);
	for(int i=1;i*i<=n;i++)
	{
		if(n%i!=0)continue;
		ans=min(ans,get(i));
		ans=min(ans,get(n/i));
	}
	cout<<ans<<'\n';
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
