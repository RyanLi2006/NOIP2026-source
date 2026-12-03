#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 5010,M = 1.5e5,mod = 1e9 + 7;
LL qmi(LL a,LL k)
{
	LL res = 1;
	while(k)
	{
		if(k & 1) res = res * a % mod;
		k >>= 1;
		a = a * a % mod;
	}
	return res;
}
int a[N];
bool st[M];
LL n,m;
int calc()
{
	int res = 0;
	for(int i = 1; i <= n; i ++) res = res * (n + 1) + a[i];
	return res;
}
LL ans;
int f[N][N]; 
int main()
{
	int id,t;
	cin>>id>>t;
	while(t --)
	{
		cin>>n>>m;
		int fa = 1;
		for(int i = 1; i <= n; i ++) cin>>a[i],fa &= a[i] == i,f[i][i] = a[i] != i ? qmi(m,a[i]) + qmi(m,i) : qmi(m,i);
		for(int i = 1; i <= n; i ++) f[0][i] = f[i][i - 1] = f[i][n + 1] = 1;
		for(int len = 2; len <= n; len ++)
			for(int i = 1; i + len - 1 <= n; i ++)
			{
				int j = i + len - 1;
				for(int k = i - 1; k < j; k ++)
				{
					for(int p = k + 1; p <= j; p ++)
					{
						for(int x = k + 1; x < p; x ++)
						f[i][j] += f[i][k] * f[p + 1][j] * (1 + qmi(m,x));
					} 
				}
			}
		cout<<f[1][n]<<'\n';
	}
	return 0;
}
