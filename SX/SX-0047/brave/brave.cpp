#include <bits/stdc++.h>
using namespace std;
const int N=5e5+5;
typedef long long ll;
ll a[N],x[N];
int lc[N],rc[N];
ll n,q;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int t1=1;t1<=t;t1++)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++)
		{
			cin>>x[i],lc[i]=i-1,rc[i]=i+1;
		}
		for(int i=1;i<=q;i++)
		{
			for(int j=1;j<=n;j++) lc[j]=j-1,rc[j]=j+1;
			ll atta;
			int pos;
			ll numpos,cur;
			int dir=1;
			cin>>atta>>numpos>>cur;
			int fir=(int)(lower_bound(x+1,x+1+n,numpos)-x);
			//~ cout<<fir<<"www\n";
			pos=fir;
			cur-=x[pos]-numpos;
			//~ cout<<fir<<"fir"<<cur<<'\n';
			ll cnt=0;
			bool flag=0;
			while(cur>=0)
			{
				if(atta>=a[pos])
				{
					cnt=0;
					atta+=a[pos];
					rc[pos-1]=rc[pos],lc[pos+1]=lc[pos];
				}
				else
				{
					cnt++;
					if(cnt>=2) flag=0;
					dir=-dir;
				}
				int nxt=0;
				if(dir==1)
				{
					nxt=rc[pos];
				}
				else nxt=lc[pos];
				if((nxt==n+1)||(nxt==0)) flag=0;
				ll cost=llabs(x[nxt]-x[pos]);
				pos=nxt;
				cur-=cost;
				if(!flag) break;
			}
			cout<<atta<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
