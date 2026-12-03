#include <bits/stdc++.h>
#define int long long
using namespace std;
int c;
int T;
int f(int x,int y)
{
	int tmp=x;
	int tmp2=1;
	int ot=x;
	for(int i=2;i<=100000;++i)
	{
		while((tmp%i)==0)
		{
			tmp/=i;
			tmp2*=i;
			if(tmp>=y)
				ot=min(tmp,ot);
			if(tmp2>=y)
				ot=min(tmp2,ot);
		}
	}
	if(1>=y)
		ot=min(1ll,ot);
	return ot;//1?
}
void solve(int a,int b)
{
	if(a<b)
		swap(a,b);
	//ÏÖÔÚa´ó
	int g=__gcd(a,b);
	if(g==b)
	{
		cout<<a<<'\n';
		return;
	} 
	int sub=a-b;
	if(b<=sub)
	{
//		cout<<sub<<' '<<b<<"   ";
		int tmp=f(sub,b);
//		cout<<tmp<<' ';
		tmp-=b;
//		cout<<tmp<<' ';
		a+=tmp;
		b+=tmp;
		int ans=a/__gcd(a,b)*b;
		cout<<ans<<'\n';
		return;
	}
	else
	{
		int tmp=b%sub;
		tmp=sub-tmp;
		if(tmp==sub)
			tmp=0;
		a+=tmp;
		b+=tmp;
		int ans=a/__gcd(a,b)*b;
		cout<<ans<<'\n';
	}
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		int a,b;
		cin>>a>>b;
		solve(a,b);
	}
	return 0;
} 
