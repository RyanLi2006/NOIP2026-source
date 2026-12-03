#include <iostream>
#include <cstdio>
using namespace std;
int c1,t,n,p,c=11;
const int mol=1e9+7;
int a[5005];
int qpow(int x,int y)
{
	long long res=1,a=x;
	while(y>0)
	{
		if(y%2==1) res=(1ll*res*a)%mol;
		a=(1ll*a*a)%mol;
		y/=2;
	}
	return res%mol;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c1>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		cout<<qpow(n,n)<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
