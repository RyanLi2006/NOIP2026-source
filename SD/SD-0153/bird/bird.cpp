#include <bits/stdc++.h>
using namespace std;
#define N 500010
#define mod 1000000007
#define ll long long
#define eb emplace_back
#define pii pair<int,int>
#define mp make_pair
#define fi first
#define se second
int c,T,n,P;
int a[N];
set<int> s;
ll ksm(ll x,ll y)
{
	ll res=1;
	while (y) {if (y&1) res=res*x%mod;y>>=1;x=x*x%mod;}
	return res;
 } 
void f(int x,int y,int z)
{
	int res=(x?x:a[1])*16+(y?y:a[2])*4+(z?z:a[3]);
	s.insert(res);
}
void sol1()
{
	ll res=0;
	s.clear();
	if (n==1)
	{
		if (a[1]==1) printf("%d\n",P);
		else printf("%d\n",P+1);
		return;
	}
	if (n==2)
	{
		s.insert(a[1]*3+a[2]);
		s.insert(1*3+a[2]);
		s.insert(1*3+1);
		s.insert(a[1]*3+2);
		s.insert(2*3+2);
		s.insert(1*3+2);
		for (int i:s)
		{
			int j=i/3,k=i%3;
			res=(res+ksm(P,j+k))%mod;
		}
		printf("%lld\n",res);
		return;
	}
	if (n==3)
	{
		f(0,0,0);
		f(0,0,3);
		f(0,2,0);
		f(0,2,2);
		f(0,2,3);
		f(0,3,3);
		f(1,0,0);
		f(1,0,3);
		f(1,1,0);
		f(1,1,1);
		f(1,1,2);
		f(1,1,3);
		f(1,2,0);
		f(1,2,1);
		f(1,2,2);
		f(1,2,3);
		f(1,3,3);
		f(2,2,0);
		f(2,2,1);
		f(2,2,2);
		f(2,2,3);
		f(2,3,3);
		f(3,2,2);
		f(3,2,3);
		f(3,3,3);
		for (int i:s)
		{
			int w=i%4,k=i/4%4,j=i/16;
//			cout << j << ' ' << k << ' ' << w << endl;
			res=(res+ksm(P,j+k+w))%mod;
		}
		printf("%lld\n",res);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&T);
	while (T--)
	{
		scanf("%d%d",&n,&P);
		for (int i=1;i<=n;i++) scanf("%d",&a[i]);
		if (n<=3) {sol1();continue;}
	}
	return 0;
}
/*


*/

