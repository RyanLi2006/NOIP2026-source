#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,n,m,ans;
signed main()
{
	freopen("chord.in","r",stdin); freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	int i,j,k;
	while(T--)
	{
		cin >> a >> b;
		if(a<b) swap(a,b);
		if(a%b==0) { cout << a << '\n'; continue;}
		n=a-b; m=sqrt(n); ans=a*b/__gcd(a,b);
		for(i=1;i<=m;i++)
		{
			if(n%i==0)
			{
				k=i;
				ans=min(ans,((a+k-1)/k)*((b+k-1)/k)*k);
				k=n/i;
				ans=min(ans,((a+k-1)/k)*((b+k-1)/k)*k);
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
