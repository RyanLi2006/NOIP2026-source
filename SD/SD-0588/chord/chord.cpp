#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll const N = 5e6;
//rp++
ll c,t,a,b;
bool st[N];
//this is my afo test

ll gcd(ll a,ll b)
{
	if(a<b)swap(a,b);
	if(a%b==0)return b;
	else{return gcd(a%b,b);}
}
ll lcm(ll a,ll b)
{
	return a*b/gcd(a,b);
}
ll kasumi(ll a,ll b)
{
	ll sum=1;
	while(b)
	{
		if(b&1)sum*=a;
		a*=a;
		b>>=1;
	}
	return sum;
}
bool IsPi(ll opo)
{
	if(opo==0)return 0;
	if(opo==1)return 0;
	if(opo==2)return 1;
	for(int i=3;i<opo/2;i+=2)
	{
		if(opo%i==0)return 0;
		
	}
	return 1;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		
		if(a>b)swap(a,b);
		ll gg66ccff = gcd(a,b);
		ll okmiku = a*b/gg66ccff;
		ll desu = b-a;
		bool flag=0;
		ll scarletb=0;
		ll aaa=a;
		ll bbb=b;
		bool flag2=0;
		ll xxx2=1; 
		
		if(gg66ccff==1)
		{
			flag2=1;
			xxx2=bbb-aaa-91;
		}
		if(a==1)
		{
			printf("%lld\n",b);
			continue;
		}
		if(desu==0)
		{
			printf("%lld\n",a);
			continue;
		}
		if(desu==1)
		{
			printf("%lld\n",a*b);
			continue;
		}
		if(gg66ccff==1&&IsPi(desu))
		{
			scarletb = desu - a;
			flag=1;
		}
		
		else if(desu<a)
		{
			//printf("%lld %lld %lld\n",aaa,bbb,xxx2);
			if(flag2)printf("%lld\n",min(lcm(aaa+xxx2,bbb+xxx2),okmiku));
			else printf("%lld\n",okmiku);
			continue;
		}
		
		else
		{
			for(int i=0;i<=desu/2;i++)
			{
				if(desu%(a+i)==0)
				{
					scarletb=i;
					flag=1;
					break;
				}
			}
		}
		
		if(!flag)
		{
			scarletb = desu-a;
		}
		//printf("%lld %lld %lld\n",aaa,bbb,xx2);
		
		a+=scarletb;
		b+=scarletb;
		ll ans=0;
		
		 ans = lcm(a,b);
		
		//ll xx2 = b-sum;
		//aaa+=xx2;
		//bbb+=xx2;
		//printf("%lld %lld\n",a,b);
		//ll popipa = lcm(a,b);
		//ll popippapipopa = lcm(aaa,bbb);
		//ll ans = min(popipa,popippapipopa);
		printf("%lld\n",ans);
		
	}
	return 0;
	
}

