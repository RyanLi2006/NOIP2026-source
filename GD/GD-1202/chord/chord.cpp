#include <iostream>
#include <cmath>
//#include <cassert>

using namespace std;

long long C,T,a,b,x,ans;

long long gcd(long long a,long long b)
{
	long long r=a%b;
	while(r)
	{
		a=b;
		b=r;
		r=a%b;
	}
	return b;
}

void solve(long long d)
{
//	if(d<b)return;
	long long g=(b+d-1)/d,h=a/d;
//	assert(gcd(g,h)==1);
	long long tmp=g;
	while(gcd(g,h)!=1)g++; 
//	cerr<<"|||"<<g-tmp<<endl;
//	cerr<<d*g<<" "<<d*h<<"|"<<d<l<" "<<gcd(g,h)<<endl;
	ans=min(ans,d*1ll*(g+h)*g);
}

int main()
{
//	cerr<<(long long)(sqrt(1e9)*log2(1e9)*40*log2(1e9));
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
//	cerr<<(long long)pow(1e9,3.0/4);
	cin>>C>>T;
	while(T--)
	{
//		cerr<<T<<endl;
		ans=(1ll<<62);
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		if(a<b)swap(a,b);
		a-=b;
		for(long long d=1;d*d<=a;d++)
		{
			if(a%d==0)
			{
				solve(d);
				solve(a/d);
//				long long g=ceil(b*1.0/d),h=a/d;
//				cerr<<d*g<<" "<<d*h<<"|"<<d<<" "<<gcd(g,h)<<endl;
//				ans=min(ans,d*1ll*(g+h)*g);
//				{
//					long long g=ceil(b*1.0/(a/d)),h=d;
////					assert(gcd(g,h)==1);
//					cerr<<(a/d)*g<<" "<<(a/d)*h<<"|"<<d<<" "<<gcd(g,h)<<endl;
//					ans=min(ans,(a/d)*1ll*(g+h)*g);
//				}
			}
		}
		cout<<ans<<endl;
//		if(a>b)x=a-b;
//		else x=ceil(b/a)*a-b;
//		cout<<(a+b+x)*(b+x)/a<<endl;
	}
} 
/*
0 100
342 462

0 4
1 1
1000 1
4 13
999 1000

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
