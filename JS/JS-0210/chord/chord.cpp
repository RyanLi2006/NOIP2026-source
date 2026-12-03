#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read()
{
	ll re=0,f=1;
	char c=getchar();
	while(c>'9'||c<'0')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c<='9'&&c>='0')
	{
		re=(re<<3)+(re<<1)+c-'0';
		c=getchar();
	}
	return re*f;
}
inline void write(ll x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
ll lcm(ll a,ll b)
{
	return a*b/__gcd(a,b);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	
	//freopen("test1.in","r",stdin);
	//freopen("tst.txt","w",stdout);
	ll taskid=read();
	ll _=read();
	while(_--)
	{
		ll a=read(),b=read();
		if(a==b)
		{
			write(a);
			putchar('\n');
			continue;
		}
		if(a<b)swap(a,b);
		//cout<<"test:"<<a-b<<' '<<b<<'\n';
		/*
		 
		 gcd(a+x,b+x)=gcd(a-b,b+x);
		 make it bigest?
		 
		  		  
		  */
		 ll ans=lcm(a,b);
		if(a-b>=b)
		{
			for(ll i=1;i*i<=(a-b);i++)
			if((a-b)%i==0)
			{
				ll k1=i,k2=(a-b)/i;
				ll add1=(a-b)/k1-b,add2=(a-b)/k2-b;
				if(add1>=0)
				ans=min(ans,lcm(a+add1,b+add1));
				if(add2>=0)
				ans=min(ans,lcm(a+add2,b+add2));
			}
		}
		else if(a-b<b)
		{
			ll k=b/(a-b)-1;
			while(k*(a-b)<b)k++;
			ll x=k*(a-b)-b;
			//~ cout<<"fds";
			ans=min(ans,lcm(a+x,b+x));//for(int i=1;i<=n;i++)
		}
		write(ans);
		putchar('\n');
	}
	return 0;
}
/*
999999999000000000
9223372036854775807

longlong?  T clear?
need modify!!!

1000000000
1999999874


*/
