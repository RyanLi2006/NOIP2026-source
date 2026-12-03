#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef __int128 i128;
bool check(ll x)
{
	if(x<2)return false;
	for(ll i=2;i*i<=x;i++)if(x%i==0)return false;
	return true;
}
ll gcd(ll a,ll b)
{
	if(b==0)return a;
	else return gcd(b,a%b);
}
ll read()
{
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0' and ch<='9'){x=(x<<3)+(x<<1)+ch-'0',ch=getchar();}
	return x*f;
}
void write(i128 x)
{
	if(x<0)putchar('-'),x=-x;
	if(x>=10)write(x/10);
	putchar(x%10+'0');
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//ios::sync_with_stdio(0);
	//cin.tie(0),cout.tie(0);
	ll cid,T;
	cid=read(),T=read();
	while(T--)
	{
		ll a,b;
		a=read(),b=read();
		vector<ll>Q;
		if(a<b)swap(a,b);
		i128 ans=(i128)a/gcd(a,b)*b;
		/*ll y=max(0ll,a-2*b);
		ans=min(ans,(a+y)/__gcd(a+y,b+y)*(b+y));
		cout<<ans<<"\n";*/
		//printf("CHECK:%lld\n",a-b);
		for(ll i=1;i*i<=(a-b);i++)
		{
			if((a-b)%i==0)
			{
				if((a-b)==i*i)Q.emplace_back(i);
				else Q.emplace_back(i),Q.emplace_back((a-b)/i);
			}
		}
		sort(begin(Q),end(Q));
		for(ll i:Q)
		{
			if(i<b)continue;
			ll x=i-b;
			ans=min(ans,i128(a+x)/gcd(a+x,b+x)*(b+x));
		}
		for(ll i:Q)
		{
			if(i*(a-b)<b)continue;
			ll x=i*(a-b)-b;
			ans=min(ans,i128(a+x)/gcd(a+x,b+x)*(b+x));
		}
		for(ll k=0;k<=sqrt(a-b);k++)
		{
			ll i=k*(a-b);
			if(i<b)continue;
			ll x=i-b;
			ans=min(ans,i128(a+x)/gcd(a+x,b+x)*(b+x));
		}
		write(ans),putchar('\n');
	}
	return 0;
} 
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 3
1000000000 1
398999 1198999
900000001 999999991
*/ 
