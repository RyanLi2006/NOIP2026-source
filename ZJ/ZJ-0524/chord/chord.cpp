#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
ll ans;
ll tot,x[200005],a,b,c;
ll gcd(ll p,ll q)
{
	while(q)
	{
		ll t=p%q;
		p=q;
		q=t;
	}
	return p;
}
void fj(int n)
{
	for(int i=1;i*i<=n;i++)
		if(n%i==0)
		{
			x[++tot]=i;
			if(i*i!=n)
				x[++tot]=n/i;
		}
	return;
}
void solve()
{
	tot=0;
	cin>>a>>b;
	if(b>a)
		swap(a,b);
	if(a==b||a%b==0||b==1)
	{
		cout<<a<<'\n';
		return;
	}
	ans=(ll)a*b/gcd(a,b);
	c=a-b;
	fj(c);
	sort(x+1,x+tot+1);
	if(c>b)
	{
		ll n=x[1],i=1;
		while(n<b)
		{
			i++;
			n=x[i];
		}
		int k=a/n;
		if(n*k<a)
			k++;
		cout<<(ll)n*k<<'\n';
		return;
	}
	int k=b/c;
	if(c*k<b)
		k++;
	cout<<min(ans,(ll)k*(k+1)*c)<<'\n';
	return;
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
}