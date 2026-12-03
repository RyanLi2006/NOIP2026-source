#include<bits/stdc++.h>
using namespace std;
using ll=long long;

const ll N=4e4+10;
ll C,T,a,b,num;
vector<ll> v;//因数数组 

//最小公倍数 
ll gcd(ll a,ll b,ll x,ll y)
{
	if(x==0) return (a/y)*(b/y)*y;
	return gcd(a,b,y%x,x);
}
//寻找最接近且大于a的差的因数  即为a的最终值 
ll nearA(ll x)
{
	for(auto p:v)
	{
		while(x%p==0)
		{
			if(x/p<a)
			{
				x-=a;
				return x;
			}
			x/=p;
		}
	}
	return x-=a;
}

void solve()
{
	cin>>a>>b;
	if(a>b) swap(a,b);
	
	//特判 
	if(b%a==0)
	{
		cout<<b<<endl;
		return;
	}
	
	num=b-a;
	if(num>a)
	{
		a+=nearA(num);
		b=a+num;
		cout<<gcd(a,b,a,b)<<endl;
	}
	
	else
	{
		ll x=num;
		num*=(a-1)/num+1;
		a=num;
		b=a+x;
		cout<<gcd(a,b,a,b)<<endl;
	}
	
	return;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	//预处理差值可能的因数 
	v.push_back(2);
	for(ll i=3;i<=N;i++)
	{
		bool flag=1;
		for(auto p:v)
		{
			if(i%p==0)
			{
				flag=0;
				break;
			}
		}
		if(flag) v.push_back(i);
	}
	
	cin>>C>>T;
	while(T--) solve();
	
	return 0;
} 
