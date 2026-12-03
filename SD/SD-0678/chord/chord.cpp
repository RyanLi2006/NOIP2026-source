#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l+r)>>1)
#define ls (rt*2)
#define rs (rt*2+1)
#define endl "\n"
#define lowbit(x) (x&(-x))
const int N=5;
const int Mod=998244353;
const int INF=1e18;
int a,b;
void solve()
{
	cin>>a>>b;
	if(a>b)swap(a,b);
	int ans=a*b/__gcd(a,b);
	int t=b-a;
	for(int i=1;i*i<=t;i++)
	{
		if(t%i!=0)continue;
		int t1=((a-1)/i+1)*i;
		int x=t1-a;
		ans=min(ans,t1*(b+x)/i);
		int t2=((a-1)/(t/i)+1)*(t/i);
		x=t2-a;
		ans=min(ans,t2*(b+x)/(t/i));
	}
	cout<<ans<<endl;
	return;
}
signed main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T;cin>>T>>T;
	while(T--)solve();
	return 0;
}
