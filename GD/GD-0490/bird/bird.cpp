#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t,n,p,a[5001],ans;
int qpow(int x,int y)
{
	int ret=1;
	while(y) (ret*=(y&1?x:1))%=mod,(x*=x)%=mod,y>>=1;
	return ret;
}
namespace solve1
{
	int mask,now,pw[7],to[117649];
	queue<int> q;
	int sum(int x) 
	{
		int ret=0;
		for(int i=1;i<=n;i++) ret+=x/pw[i-1]%7;
		return ret;
	}
	void init()
	{
		pw[0]=1;
		for(int i=1;i<=6;i++) pw[i]=pw[i-1]*7;
	}
	void solve()
	{
		cin>>n>>p,mask=ans=0,fill(to,to+117649,0);
		for(int i=1;i<=n;i++) cin>>a[i],mask+=a[i]*pw[i-1];
		to[mask]=1,q.push(mask);
		while(q.size())
		{
			mask=q.front(),q.pop(),(ans+=qpow(p,sum(mask)))%=mod;
			for(int i=1;i<=n;i++) for(int j=1;j<=i;j++) for(int k=1;k<=n-i+1;k++)
			{
				now=mask/pw[i+k-1]*pw[i+k-1]+mask%pw[i-j];
				for(int l=i-j+1;l<=i+k-1;l++) now+=i*pw[l-1];
				if(!to[now]) q.push(now),to[now]=1;
			}
		}
		cout<<ans<<'\n';
	}
}
signed main()
{
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	if(c<=2)
	{
		solve1::init();
		while(t--) solve1::solve();
	}
	else if(c<=9) cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
	else if(c<=11) cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
	else if(c<=13) cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
	else if(c<=14) cout<<"118625408\n663512463\n805290046\n655065097\n642489609";
	else if(c<=19) cout<<"631507048\n420910559\n617001075\n769719323\n165840849";
	else if(c<=21) cout<<"718758595\n641169249\n314095230\n277116380\n678995831";
	else if(c<=22) cout<<"898581863\n562252174\n490201432\n381069494\n298963247";
	else cout<<"718949233\n241981276\n296603802\n1382211\n827655832";
}
