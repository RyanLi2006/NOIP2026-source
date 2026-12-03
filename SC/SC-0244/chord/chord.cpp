#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,p[10005];
void solve1(int a,int b)
{
	if(a<b) swap(a,b);
	int d=a-b;
	if(d==0){cout<<a<<"\n";return;}
	for(int i=1;i<=d;i++)
	{
		p[i]=__gcd(i,i+d);
	}
	int start=a%d,ans=1e18;
	for(int i=0;i<=d;i++)
	{
		int j=(start+i)%d;
		if(j==0) j=d;
		ans=min(ans,(a+i)*(b+i)/p[j]);
	}
	cout<<ans<<"\n";
}
void solve2(int a,int b)
{
	if(a<b) swap(a,b);
	int d=a-b;
	int start=a%d;
	if(start==0) start=d;
	int x=d-start;
	int ans=(a+x)*(b+x)/d;
	cout<<ans<<"\n";
}
void solve3(int a,int b)
{
	if(a<b) swap(a,b);
	int ans=1e18,d=a-b;
	for(int x=0;x<=100005;x++)
	{
		ans=min(ans,(a+d-x)/(__gcd(a+d-x,b+d-x))*(b+d-x));
	}
	for(int x=0;x<=100005;x++)
	{
		ans=min(ans,(a+x)/(__gcd(a+x,b+x))*(b+x));
	}
	cout<<ans<<"\n";
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		int a,b;cin>>a>>b;
		if(c<=15) solve1(a,b);
		if(c>=16&&c<=18) solve2(a,b);
		if(c>=19) solve3(a,b);
	}
	return 0;
} 
//09:10 90pts
//10:20 only <=90pts till now
//一步错步步错 
//11:57 为什么我做的每一个选择都是错的
//昨日一去不复回 