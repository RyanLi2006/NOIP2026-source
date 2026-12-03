#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 1e5+5;
ll a,b,xx;
ll n,m;
int C,T;
int tot;
ll st[N];
ll gcd(ll x,ll y)
{
	while(x^=y^=x^=y%=x);
	return y;
}
ll soolve(ll aa,ll bb,ll xx)
{
	ll c,d;
	c = aa%xx;
	if(c != 0)
	{
		c = (aa-c)/xx+1;
		c = c*xx;
	}else c = aa;
	
	d = bb%xx;
	if(d != 0)
	{
		d = (bb-d)/xx+1;
		d = d*xx;
	}else d = bb;
	return c/gcd(c,d)*d;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--)
	{
		scanf("%lld%lld",&a,&b);
	//	a = rand(),b = rand();
	//	cout<<a<<" "<<b<<endl;
		if(a > b) swap(a,b);
		if(a == b)
		{
			printf("%lld\n",a);
			continue;
		}
		if(gcd(a,b) == a)
		{
			printf("%lld\n",b);
			continue;
		}
		n = a,m = b;
		xx = b-a;
		ll ans1 = soolve(a,b,xx),ans3;
	/*	ans2 = ans1;
		//cout<<"1:"<<" "<<ans<<endl;
		if(xx <= 10000)
		{
			for(int i = 1;i <= xx;i++) {
				a++;b++;
			//	if(a*b/gcd(a,b) < ans) cout<<a<<","<<b<<"-"<<i<<endl;
				ans2 = min(ans2,a*b/gcd(a,b));
			}
		}*/
		//cout<<"2:"<<" "<<ans<<endl;
		tot = 0;
		for(int i = 1;i*i <= xx;i++)
		{
			if(xx%i == 0)
			{
			//	if(i >= n) 
				st[++tot] = i;
				//if(xx/i >= n) 
				st[++tot] = xx/i;
			}
		}
		ans3 = 0x3f3f3f3f3f3f3f3f;
		for(int i = 1;i <= tot;i++)
		{
			//cout<<xx<<" "<<st[i]<<endl;
			ans3 = min(ans3,soolve(n,m,st[i]));
		}
		//ans3 = min(ans3,ans2);
		/*if(ans2 != ans3)
		{
			cout<<a<<" "<<b<<endl;
			break;
		}*/
		
		printf("%lld\n",ans3);	
	}
	
	return 0;
} 
