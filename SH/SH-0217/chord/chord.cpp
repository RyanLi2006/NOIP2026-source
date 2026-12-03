#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int,int> pii;
const int maxn=1;

int c,t;
ll a,b;

ll mod(ll a,ll b)
{
	if(a<b) return a;
	if(a<=1e5) return a%b;
	return mod(a-b,b);
}

ll gcd(ll num1,ll num2)
{
	if(num2==0) return num1;
	return gcd(num2,num1%num2);
}

ll lcm(ll num1,ll num2)
{
	return (ll)num1/gcd(num1,num2)*num2;
}

ll solveBF()
{
	ll ans=1e9+1;
	for(ll i=0;i<=1e6+1;++i)
	{
		ans=min(ans,lcm(a+i,b+i));
	}
	
	return ans;
} 

ll solveBFPro()
{
	ll ans=1e18+1;
	for(ll i=0;i<=b;++i)
	{
		ans=min(ans,lcm(a+i,b+i));
	}
	
	return ans;
} 

ll solve1()
{
	return (ll)lcm(a,b);
}

ll solveSmall()
{
	ll ans=1e18+1;
	ll c=b-a; //c<=1e4
	
	for(ll i= (ll)(b-1)/c +1; (ll)c*i<=b*2+1 && (ll)c*i<=1e9+1 ;++i) //让 b+x | c (a+x>c) 
	{
		ll x=c*i - b;
		//if(x>a) break;
		ans=min(ans,lcm(a+x,b+x));
	}
	
	for(ll i=0;i<=c+1;++i) //让 b+x | a+x 即 c | a+x (a+x<c) 
	{
		//if(i>a) break;
		ans=min(ans,lcm(a+i,b+i));
	}
	
	return ans;
}

ll solveBig()
{
	ll ans=1e18+1;
	ll c=b-a; //c<=1e4
	
	if(a*2<=b)
	{
		for(ll i= sqrt(c)+1 ; i>=1 ; --i) //让 c=i(a+x) 【c/i必须>a】 
		{
			//if(c%i) continue;
			if(c%i==0)
			{ 
				ll x=c/i - a; //x越小越好 i越大越好 
				
				if(x<0) continue;
				
				ans=min(ans,b+x);
				break;
			}
		}
	}
	else //让c|(b+x) b+x=i(c) c大就这样做 枚举倍数 【ic必须>b】 
	{
		for(ll i= (ll)(b-1)/c +1; (ll)c*i<=b*2+1 && (ll)c*i<=1e9+1 ;++i) //让 b+x | c (a+x>c) 
		{
			ll x=c*i - b;
			//if(x>a) break;
			ans=min(ans,lcm(a+x,b+x));
		}
	}
	
	return ans;
	/*
	if(a*2<=b)
	{
		//猜想 a最多翻倍 a+x 为 b+x 即 也为 c的约数 
	}
	else
	{
		for(ll i= (b-1)/c +1; c*i<=2e9+1 ;++i) //让 b+x | c (a+x>c) 
		{
			ll x=c*i - b;
			ans=min(ans,lcm(a+x,b+x));
		}
	}
	
	for(ll i=0;i<=100000+1;++i) 
	{
		ans=min(ans,lcm(a+i,b+i));
	}
	
	return ans;*/
}

void test1()
{
	printf("%lld %lld %lld %lld %lld\n",gcd(5,7),gcd(8,12),lcm(5,7),lcm(8,12),lcm(6,12));
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	scanf("%d %d",&c,&t);
	
	//test1();
	
	while(t--)
	{
		scanf("%lld %lld",&a,&b);
		
		if(a>b) {
			ll tmp=a; a=b; b=tmp; }
		
		if(a<=1000&&b<=1000)
			printf("%lld\n",solveBF());
		else if(b-a==1)
			printf("%lld\n",solve1());
		//else if(b-a<=10000)
		//	printf("%lld\n",solveSmall());
		else
			printf("%lld\n",solveBig()); //其实正解感觉就是这种分治 
			
	}
	
	return 0;
} 

/*
数学打表 特殊性质
猜测是变为整除
 
*/ 
