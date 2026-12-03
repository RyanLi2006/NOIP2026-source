#include<bits/stdc++.h>
using namespace std;
#define int long long
int in()
{
	int k=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9')k=k*10+c-'0',c=getchar();
	return k*f;
}
void out(int x)
{
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else out(x/10),putchar(x%10+'0');
}
int ans=5e18;
int gcd(int x,int y){if(y==0)return x;return gcd(y,x%y);}
void solve(int a,int b,int g)
{
	int k=ceil(b*1.0/g),x=k*g-b;
	ans=min(ans,(b+x)/gcd(a+x,b+x)*(a+x));
}
void work()
{
	int a=in(),b=in();ans=a/gcd(a,b)*b;
	if(a<b)swap(a,b);
	int d=a-b;
	for(int g=1;g*g<=d;g++)
	{
		if(d%g!=0)continue;
		solve(a,b,g),solve(a,b,d/g);
	}
	out(ans),putchar('\n');
}
signed main()
{
//	system("fc chord6.ans chord.out");return 0;
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	int c=in();
	for(int t=in();t--;work());
	return 0;
}
