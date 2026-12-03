#include <algorithm>
#include <fstream> 
#include <vector>
#include <string>
#include <bitset>
#include <array>

#define fori(i,a,b) for(int i=(a);i<=(b);i++)
#define fori0(i,a,b) for(int i=(a);i<(b);i++)
#define ford(i,a,b) for(int i=(a);i>=(b);i--)
#define rgall(a) (a).begin(),(a).end()
#define rgany(a,l,r) (a).begin()+(l),(a).begin()+(r)
#define rgo1(a,n) rgany(a,1,n+1)
#define rgcnt(a,n) rgany(a,0,n)
#define fr first
#define sc second

using namespace std;

ifstream cin("bird.in");
ofstream cout("bird.out");

typedef long long ll;

const ll p=1e9+7;

ll powi(ll a,ll b=p-2)
{
	ll c=1;
	while(b)
	{
		if(b&1)
			c=c*a%p;
		a=a*a%p,b>>=1;
	}
	return c;
}

array<array<ll,5001>,5001> f;
array<int,5002> va;
array<ll,5002> spa,dp,sf,g;
array<ll,5001*5001> powa;

int main(int argc,char* argv[])
{
	ios::sync_with_stdio(false);
	int testid,testcnt;
	cin>>testid>>testcnt;
	while(testcnt--)
	{
		int n;
		long long a;
		cin>>n>>a;

		fori(i,0,n)
			f[i].fill(0);
		spa.fill(0),dp.fill(0),sf.fill(0),g.fill(0);

		fori(i,1,n)
			cin>>va[i];
		va[0]=va[n+1]=0;

		powa[0]=1,spa[0]=0;
		fori(i,1,n*n)
			powa[i]=powa[i-1]*a%p;
		fori(i,1,n)
			spa[i]=(spa[i-1]+powa[i])%p;

		sf[0]=1;
		sf[1]=f[1][1]=a,g[1]=a*a%p;
		fori(i,2,n)
		{
			fori(j,1,i)
			{
				if(j==i)
					f[i][j]=sf[j-1]*sf[i-j]%p*spa[i];
				else
					f[i][j]+=powa[j]*sf[j-1]%p*g[i-j];
				f[i][j]=f[i][j]%p*powa[(i-j)*j]%p,sf[i]+=f[i][j],g[i]+=f[i][j]*(spa[i]-spa[j-1]+p)%p;
			}
			sf[i]%=p,g[i]%=p;
		}
//		fori(i,1,n)
//		{
//			fori(j,1,i)
//				cout<<f[i][j]<<' ';
//			cout<<"!\n";
//		}
		dp[0]=1;
		fori(i,1,n+1)
		{
			fori(j,0,i-2)
				if((!va[j]||va[j]<j||va[j]>=i)&&(!va[i]||va[i]>i||va[i]<=j))
					dp[i]+=dp[j]*sf[i-j-1]%p*powa[(i-j-1)*j]%p;
			if(va[i]!=i)
				dp[i]+=dp[i-1];
			dp[i]=dp[i]%p*powa[va[i]]%p;
//			cout<<dp[i]<<' ';
		}
		cout<<dp[n+1]<<'\n';
	}
	return 0;
}
