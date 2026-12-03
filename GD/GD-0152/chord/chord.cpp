#include<bits/stdc++.h>
#define fo(i,a,b) for(int i=a;i<=b;i++)
#define fd(i,a,b) for(int i=a;i>=b;i--)
#define int long long
using namespace std;
const int N=1e5+20;
int cid;
int a,b;
void solve()
{
	cin>>a>>b;
	if(a>b)swap(a,b);
	int ans=a*b/__gcd(a,b);
	for(int i=1;i*i<=b-a;i++)
		if((b-a)%i==0)
		{
			int aa=a/i,bb=b/i;
			if(a%i!=0)aa++;
			if(b%i!=0)bb++;
			aa*=i,bb*=i;
			ans=min(ans,aa*bb/i);
			
			int t=(b-a)/i;
			aa=a/t,bb=b/t;
			if(a%t!=0)aa++;
			if(b%t!=0)bb++;
			aa*=t,bb*=t;
			ans=min(ans,aa*bb/t);
		}
	cout<<ans<<endl;
}
signed main()
{
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int T;cin>>cid>>T;while(T--)solve();
	return 0;
}
