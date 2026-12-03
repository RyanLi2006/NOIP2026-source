#include <bits/stdc++.h>
using namespace std;
#define int long long
const int P=1e9+7;
int n,p,a[5005];
int quick_pow(int a,int b)
{
	int ans=1;
	while(b)
	{
		if(b&1)
		{
			ans*=a;
			ans%=P;
		}
		a=a*a%P;
		b>>=1;
	}
	return ans;
}
int tot[5005];
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin >> c >> t;
	tot[0]=tot[1]=0;
	for(int i=2;i<=5000;i++)
	{
		int base=i*(i-1)/2;
		base%=P;
		tot[i]=base*(quick_pow(i,i-2)-tot[i-2]);
	}
	while(t--)
	{
		cin >> n >> p;
		for(int i=1;i<=n;i++)cin >> a[i];
		cout << tot[n]<<endl;
	}
	return 0;
}
