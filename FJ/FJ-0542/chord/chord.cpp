#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int gcd(int a,int b) {return !b?a:gcd(b,a%b);}
ll lcm(int a,int b) {return 1ll*a/gcd(a,b)*b;}
int cc(int a,int b)
{
	int c=a/b;
	if(a%b) c++;
	return c;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;scanf("%d%d",&c,&t);
	while(t--)
	{
		int a,b,n;scanf("%d%d",&a,&b);
		if(a<b) swap(a,b);
		ll e=lcm(a,b);n=a-b;
		for(int i=1;i<=sqrt(n);i++)
			if(!(n%i))
			{
				int aa=cc(a,i),bb=cc(b,i);e=min(e,lcm(aa,bb)*i);
				aa=cc(a,n/i);bb=cc(b,n/i);e=min(e,lcm(aa,bb)*n/i);
			}
		printf("%lld\n",e);
	}
	return 0;
}
