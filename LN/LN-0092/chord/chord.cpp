#include <bits/stdc++.h>
using namespace std;
#define int long long
int zzgcd(int a,int b)
{
	if(a>b)swap(a,b);
	if(b/a*a==b or a==1)return a;
	return zzgcd(a,b-b/a*a);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,m;
		cin>>n>>m;
		if(n>m)swap(n,m);
		if(m%n==0)cout<<n*m/zzgcd(n,m)<<endl;
		else
		{
			int ans=n*m;
			for(int i=0;i<=(m-n);i++)ans=min(ans,(n+i)/zzgcd(n+i,m+i)*(m+i));
			cout<<ans<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
