#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a,b,c,ans;
int C,T;
int main()
{
	cin.tie(0)->sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cin>>a>>b;ans=a*b;
		if(a>b)swap(a,b);
		if(b%a==0)
		{
			cout<<b<<endl;
			continue;
		}
		c=b-a;
		for(ll i=1,j,k;i*i<=c;i++)
		{
			if(c%i!=0)continue;
			j=c/i;
			k=(a+i-1ll)/i;
			ans=min(ans,i*k*(k+j));
			k=(a+j-1ll)/j;
			ans=min(ans,j*k*(k+i));
		}
		cout<<ans<<endl;
	}
	return 0;
}
