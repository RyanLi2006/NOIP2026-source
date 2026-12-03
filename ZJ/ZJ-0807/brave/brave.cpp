#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int n,b,y,r,q,loc[N],val[N];
void work()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>val[i];
	for(int i=1;i<=n;i++) cin>>loc[i];
	while(q--)
	{
		cin>>b>>y>>r;
		if(y>loc[n])
		{
			if(q==0) cout<<b;
			else cout<<b<<" ";
			continue;
		}
		int R=lower_bound(loc+1,loc+n+1,y)-loc,L=R-1,flag=0,mark;
		if(loc[R]==y) L=R;
		while(1)
		{
			mark=0;
			while(1)
			{
				int tim=loc[R]-y;
				if(tim>r)
				{
					flag=1;
					break;
				}
				r-=tim,y=loc[R];
				if(b<val[R]) break;
				b+=val[R];
				R++;
				mark=1;
				if(R==n+1)
				{
					flag=1;
					break;
				}
			}
			if(flag) break;
			while(1)
			{
				int tim=y-loc[L];
				if(tim>r)
				{
					flag=1;
					break;
				}
				r-=tim,y=loc[L];
				if(b<val[L]) break;
				b+=val[L];
				L--;
				mark=1;
				if(L==0)
				{
					flag=1;
					break;
				}
			}
			if(!mark) break;
			if(flag) break;
		}
		if(q==0) cout<<b;
		else cout<<b<<" ";
	}
	cout<<"\n";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--) work();
 }
