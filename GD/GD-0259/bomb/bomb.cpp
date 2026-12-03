#include <bits/stdc++.h>
#define ll long long
#define endl putchar(10)
#define spc putchar(32)
using namespace std;
#define debug(x) cout<<#x<<" = "<<x, endl

ll read()
{
	ll x=0,f=1; char c=getchar(); while(c<48 || c>57)
	f=(c=='-'?-1:1), c=getchar(); while(c>47 && c<58)
	x=(x<<1)+(x<<3)+c-48, c=getchar(); return x*f;
}

void write(ll x)
{
	ll st[41],tp=0; if(x<0) putchar('-'), x=-x; do st[tp++]=x%10,
	x/=10; while(x); while(tp) putchar(st[--tp]+48);
}



int main()
{
	freopen("bomb.in","r",stdin); freopen("bomb.out","w",stdout);


	return 0;
}
