#include<bits/stdc++.h>
using namespace std;
long long a,b;
long long gcd(long long x,long long y)
{
	if(y==0)
		return x;
	return gcd(y,x%y);
}
void solve()
{
	cin>>a>>b;
	if(a<b)
		swap(a,b);
	if(b==1)
	{
		cout<<a<<"\n";
		return;
	}
	if(a-b==0)
	{
		cout<<a<<"\n";
		return ;
	}
	if(a-b==1)
	{
		cout<<a*b<<"\n";
		return ;
	}
	long long diff=a-b;
	if(b%diff==0)
	{
		cout<<a*b/gcd(a,b)<<"\n";
		return;
	}
	else
	{
		long long tmp;
		long long bs=diff/b;
		if(bs>1&&diff%bs==0)
			tmp=diff/bs;
		else
			tmp=diff;
		cout<<(a/tmp+1)*tmp<<"\n";
		return;
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
}