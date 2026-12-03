#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b;
ll gcd(ll x,ll y)
{
	if(x==0)return y;
	return gcd(y%x,x);
}
ll lcm(ll x,ll y)
{
	return x*y/gcd(x,y);
}
vector<ll> cnt;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		ll ca=abs(a-b);
		for(int i=1;i*i<=ca;i++)if(ca%i==0)
		{
			cnt.push_back(i);
			if(ca/i!=i)cnt.push_back(ca/i);
		}
		ll mi=lcm(a,b),len=cnt.size();
		if(a>=b)swap(a,b);
		for(int i=0;i<len;i++)
		{
			ll na=a/cnt[i]*cnt[i]+cnt[i]*(a%cnt[i]!=0);
//			cout<<na<<" "<<na+ca<<"  "<<cnt[i]<<"\n";
			mi=min(mi,lcm(na,na+ca));
		}
		cout<<mi<<"\n";
		cnt.clear();
	}
	return 0;
}
