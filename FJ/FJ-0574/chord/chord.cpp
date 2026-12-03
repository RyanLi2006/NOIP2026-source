#include<bits/stdc++.h>
//#define int long long
using namespace std;
const int mod=998244353;
const long long INF=1e18;
int a,b;
int num[1010];
long long out(int x)
{
	int fir=(a-1)/x+1;
	int sec=(b-1)/x+1;
	return 1LL*fir*sec*x;
}
void solve()
{
	cin>>a>>b;
	if(a==b)
	{
		cout<<a<<"\n";
		return;
	}
	if(a<b)swap(a,b);
	int cha=a-b;
	int cnt=0;
	long long ans=INF;
	for(int i=1;i*i<=cha;++i)
	{
		if(cha%i==0)
		{
			ans=min(ans,out(i));
			ans=min(ans,out(cha/i));
		}
	}
	cout<<ans<<"\n";
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,_;
	cin>>c>>_;
	while(_--)solve();
}

