#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int c,t,n,p,a[N];
int qp(int a,int b)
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
void Main()
{
	scanf("%lld%lld",&n,&p);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)Main();
	return 0;
}
/*
有一序列a[1~n]
可以进行若干次操作，每次把[l,r]全部设为x(x∈[l,r]) 
令修改后的序列为b，令这个b的权值为val=p^(s),s=Σb 
求Σval 
*/
