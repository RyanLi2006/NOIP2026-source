#include <bits/stdc++.h>
#define ll long long
#define endl putchar(10)
using namespace std; ll read() {ll x=0,f=1; char c=getchar();
while(c<48 || c>57) f=(c=='-'?-1:1), c=getchar(); while(c>47 && c<58)
x=(x<<1)+(x<<3)+c-48, c=getchar(); return x*f;}
void write(ll x) {ll st[41],tp=0; if(x<0) putchar('-'), x=-x;
do st[tp++]=x%10, x/=10; while(x); while(tp) putchar(st[--tp]+48);}
ll t,a,b,m,k,c,d,x,ans; ll cil(ll x, ll y) {return (x+y-1)/y;}
void calc(ll g) {x=max(cil(b,g),cil(a,g)-(a-b)/g)*g-b;
ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); read(); t=read();
	
	while(t--)
	{
		a=read(); b=read(); if(a==b) {write(a); endl; continue;}
		m=abs(a-b); ans=9e18; for(ll i=1; i*i<=m; ++i)
		{if(!(m%i)) calc(i), calc(m/i);} write(ans); endl;
	}

	return 0;
}
