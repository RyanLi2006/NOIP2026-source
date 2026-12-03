#include<bits/stdc++.h>
#define ll long long
using namespace std;
template<typename T>
inline void read(T &s)
{
	int f=1;
	char ch=getchar();
	s=0;
	while(!isdigit(ch)){
		if(ch=='-')
			f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		s=s*10+ch-'0';
		ch=getchar();
	}
	s*=f;
}
inline ll gcd(ll a,ll b){
	if(b==0) return a;
	return gcd(b,a%b);
}
inline ll lcm(ll a,ll b){
	return a/gcd(a,b)*b;
}
int c,q;
int main()
{	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(c); read(q);
	ll a,b;
	if(c<=9)
	{
		while(q--)
		{
			read(a); read(b);
			if(a>b) swap(a,b);
			ll ans=LLONG_MAX;
			for(int i=0;i<=(b-a);++i)
				ans=min(ans,lcm(a+i,b+i));
			printf("%lld\n",ans);
		}
	}
	else if(c>=16&&c<=18){
		while(q--)
		{
			read(a); read(b);
			if(a>b) swap(a,b);
			ll t=b-a;
			printf("%lld\n",min(lcm(a,b),lcm(a+t-a%t,a+t-a%t+t)));
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;	
}
