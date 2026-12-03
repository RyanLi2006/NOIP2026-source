#include <bits/stdc++.h>
using namespace std;
const int N = 2e5+10;
long long ans = 0x3f3f3f3f3f3f3f3f;
long long a, b, c, t;
int rd()
{
	int x=0, f=1; char c=getchar();
	while(c<'0'||c>'9') f-=2*(c=='-'), c=getchar();
	while(c>='0'&&c<='9') x=x*10+c-'0', c=getchar();
	return x*f;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		ans = 0x3f3f3f3f3f3f3f3f;
		if(a==b) cout << a << endl;
		else
		{
			if(a>b) swap(a, b);
			for(long long i = 1; i*i <= b-a; i++)
			{
				long long x = (b-a)/i;
				if(x*i!=b-a) continue;
				long long p = (a*i+b-a-1)/(b-a);
				ans = min(ans, p*(b-a)+(b-a)/i*p*p);
				i = (b-a)/i;
				p = (a*i+b-a-1)/(b-a);
				ans = min(ans, p*(b-a)+(b-a)/i*p*p);
				i = (b-a)/i;
			}
			cout << ans << endl;		
		}		
	}

	return 0;
}
//big#Surprise@26
