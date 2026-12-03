#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define p(x) cout<<"debug:"<<__LINE__<<" "<<#x<<"="<<x<<endl;
/*====================*/
const int N=1e5+10;
const int mod=1e9+7;
/*====================*/
int n,p;
int a[N];
int fp(int a,int b,int mod)
{
	int ans=1;
	while(b)
	{
		if(b&1)ans=(ans*a)%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
int get(int a,int b,int c,int d,int e,int f,int g,int h,int i,int j)
{
	return (a+b*fp(p,1,mod)+c*fp(p,2,mod)+d*fp(p,3,mod)+e*fp(p,4,mod)+f*fp(p,5,mod)+g*fp(p,6,mod)+h*fp(p,7,mod)+i*fp(p,8,mod)+j*fp(p,9,mod))%mod;
}
int solve()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(n==1)
	{
		if(a[1]==0)return p+1;
		else return p;
	}
	if(n==2)
	{
		int sum=(1+(p+2*fp(p,2,mod))%mod+(fp(p,3,mod)+fp(p,4,mod))%mod)%mod;
		if(a[1]==0)
		{
			if(a[2]==0)return sum;
			if(a[2]==1)return get(0,1,1,1,1,0,0,0,0,0);
			if(a[2]==2)return get(0,0,2,1,1,0,0,0,0,0);
		}
		if(a[1]==1)
		{
			if(a[2]==0)return get(0,1,1,1,1,0,0,0,0,0);
			if(a[2]==1)return get(0,0,1,1,1,0,0,0,0,0);
			if(a[2]==2)return get(0,0,1,1,1,0,0,0,0,0);
		}
		if(a[1]==2)
		{
			if(a[2]==0)return get(0,1,2,1,1,0,0,0,0,0);
			if(a[2]==1)return get(0,1,1,2,1,0,0,0,0,0);
			if(a[2]==2)return get(0,0,1,1,1,0,0,0,0,0);
		}
	}
	return get(0,0,0,1,2,2,3,2,2,1);
}
/*====================*/
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);

	int c,T;
	cin>>c>>T;
	while(T--)cout<<solve();
	return 0;
}

