#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6+6;
inline ll read()
{
	char c;
	ll f=1,t=0;
	c=getchar();
	while (c<'0'||c>'9')
	{
		if (c=='-')
		{
			f=-1;
		}
		c=getchar();
	}
	while (c>='0'&&c<='9')
	{
		t=t*10+c-'0';
		c=getchar();
	}
	return t*f;
}
inline void write(ll f)
{
	if (f<0)
	{
		putchar('-');
		f=-f;
	}
	if (f>9)
	{
		write(f/10);
		f=f%10;
	}
	putchar(f+'0');
	return ;
} 
ll gcd(ll a,ll b)
{
	if (a%b==0)
	{
		return b;
	}
	return gcd(b,a%b);
 } 
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,t;
	c=read();
	t=read();
//	cin >> c >> t;
	while (t--)
	{
		ll a,b;
		a=read();
		b=read();
//		cin >> a >> b;
		if (a<b)
		{
			swap(a,b);
		}
		ll ch=a-b;
		if (ch==0)
		{
//			cout << a << "\n";
			write(a);
		}
		else if (a%b==0)
		{
//			cout << a << "\n";
			write(a);
		}
		else if (ch==b)
		{
			write(a);
//			cout << a << "\n";
		}
		else if (ch>b)
		{
			ll ans=0x3f3f3f3f;
			for (ll i = 1;i*i<=ch;i++)
			{
				if (ch%i!=0)
				{
					continue;
				}
				ll k1=i,k2=ch/i;
				if (ch%k1==0&&k1>=b)
				{
				//	cout << "*" << i;
					
					ans=min(ans,k1);
				}
				if (ch%k2==0&&k2>=b)
				{
				//	cout << "*" << i;
					
					ans=min(ans,k2);
				}
			}
			if (ans==0x3f3f3f3f)
			{
//				cout << a*b << "\n";
				write(a*b);
			}
			else
			{
				a=ans+ch;
				b=ans;
//				cout << a*b/gcd(a,b) << "\n";
				write(a*b/gcd(a,b));
			}
		//	a=a+(ch-b);
		//	b=ch;
		//	write(a);
		//	cout << a << "\n";
		}
		else
		{
			if (b%ch!=0)
			{
				a=a+ch*(b/ch+1)-b; 
				b=ch*(b/ch+1);
			}
			write(a*b/gcd(a,b));
			//printf("\n");
//			cout << a*b/gcd(a,b) << "\n";
		}
		printf("\n");
	}
	return 0;
}

