#include<bits/stdc++.h>
#define int long long
#define FAST ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
#define MSOD
#define READ_IN_FILE
using namespace std;
const int N=2e5+10,P=998244353,MOD=1e9+7,inf=0x3f3f3f3f;
mt19937 rnd(time(0));
int n,p,x,sum;
int qpow(int a,int b,int mod)
{
	int res=1;
	while(b)
	{
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void solve()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>x,sum+=x;
	cout<<qpow(p,sum,MOD)<<'\n';
}
signed main()
{
	FAST
#ifdef READ_IN_FILE
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
#endif
	int _T_=1,_C_=0;
#ifdef MSOD
	cin>>_C_>>_T_;
#endif
	while(_T_--)solve();
	return 0;
}
/*
°§±ø±ØÊ¤ 
*/
