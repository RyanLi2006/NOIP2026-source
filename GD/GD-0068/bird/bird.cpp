#include<bits/stdc++.h>
#define ll long long 
#define ygkg putchar(' ')
#define endl putchar('\n')
//const ll inf=1e16;
const ll mod=1e9+7;
namespace io
{
	template<typename L>
	void in(L &x)
	{
		x=0;bool p=0;char ch=getchar();
		while(!isdigit(ch)) p=ch=='-',ch=getchar();
		do{x=(x<<3)+(x<<1)+(ch^48),ch=getchar();}while(isdigit(ch));
		x=p?-x:x;
	}
	template<typename L>
	void _out(L x){if(x) _out(x/10),putchar((x%10)^48);}
	template<typename L>
	void out(L x){_out(x>0?x:(x?(putchar('-'),-x):(putchar('0'),0))),endl;}
}
using namespace io;
using namespace std;
ll n,p,a[5015];
ll _a[5015],_p[5015],_ans;
void _dfs(ll k)
{
	if(k==n+1)
	{
		for(ll i=1;i<=n;++i) _p[i]=0;
		while(1)
		{
			ll pd=0;
			for(ll i=1;i<=n;++i)
			{
				if(_p[i]) continue;
				if(!_a[i]) continue;
				else if(_a[i]<i)
				{
					ll _pd=1;
					for(ll j=_a[i];j<i;++j)
						if(!_p[j]){_pd=0;break;}
					if(_pd){_p[i]=1,pd=1;break;}
				}
				else if(_a[i]>i)
				{
					ll _pd=1;
					for(ll j=i+1;j<=_a[i];++j)
						if(!_p[j]){_pd=0;break;}
					if(_pd){_p[i]=1,pd=1;break;}
				}
				else{_p[i]=1,pd=1;break;}
			}
			if(!pd) break;
		}
		ll s=0;
		for(ll i=1;i<=n;++i)
			if(_a[i]!=a[i]&&!_p[i]) return;
			else s+=_a[i];
		ll sum=1;
		for(ll i=1;i<=s;++i) sum=sum*p%mod;
		_ans+=sum;
		return;
	}
	for(ll i=1;i<=n;++i)
		_a[k]=i,_dfs(k+1);
	if(!a[k]) _a[k]=0,_dfs(k+1);
}
//vector<ll> mp[5015];
//void _2dfs(ll k)
//{
//	if(k==n+1)
//	{
//		for(ll i=1;i<=n;++i) _p[i]=0;
//		ll r=0,s=0;
//		for(ll i=1;i<=n;++i)
//		{
//			s+=_a[i];
//			if(!_a[i]){r=i;continue;}
//			if(_a[i]<i)
//			{
//				if(_a[i]>r) _p[i]=1;
//				else r=i;
//			}
//			else if(_a[i]>i) mp[_a[i]].push_back(i),r=i;
//			else _p[i]=1;
//			for(ll x:mp[i])
//			{
//				if(x>=r) 
//			}
//			mp[i].clear();
//		}
//		for(ll i=1;i<=n;++i)
//			if(_a[i]!=a[i]&&!_p[i]) return;
//		ll sum=1;
//		for(ll i=1;i<=s;++i) sum=sum*p%mod;
//		_ans+=sum;
//		return;
//	}
//	for(ll i=1;i<=n;++i)
//		_a[k]=i,_2dfs(k+1);
//	if(!a[k]) _a[k]=0,_2dfs(k+1);
//}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll C,T;in(C),in(T);
	while(T--)
	{
		in(n),in(p);
		for(ll i=1;i<=n;++i) in(a[i]);
		if(C<=25)
		{
			_ans=0;
			_dfs(1);
			out(_ans%mod);
			continue;
		}
//		if(C<=3)
//		{
//			_ans=0;
//			_2dfs(1);
//			out(_ans%mod);
//			continue;
//		}
//		for(ll i=1;i<=n;++i)
//		{
//			for(ll j=0;j<i;++j)// zui you bu ke zou
//			{
//				for(ll p=0;p<i;++p)// bi
//				{
//					if(p==0)
//					{
//						
//					}
//					else if(p==a[i])
//					{
//						
//					}
//					else 
//					{
//						for(ll k=p;k<=i;++k)// k~i-1 ->
//						{
//							dp[i][j]
//						}
//					}
//				}
//			}
//		}
	}
	return 0;
}
