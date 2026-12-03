#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N],ans;
bool ok[N];

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
	cin>>c>>t;
	
	while(t--)
	{
		cin>>n>>q;

		for(int i=1;i<=n;i++) cin>>a[i],ok[i]=1;
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			int b,y,r;
			cin>>b>>y>>r;
			int d=1;
			int nxt_id=lower_bound(x+1,x+1+n,y)-x;
			int now_id=nxt_id;
			int nxt_pos=x[nxt_id];
			while(1)
			{
//				cout<<nxt_id<<"\n";
				int dis=abs(y-nxt_pos);
				if(r-dis>=0)
				{
					r-=dis;
					if(b>=a[nxt_id]) b+=a[nxt_id],ok[nxt_id]=0,y=nxt_pos,now_id=nxt_id;
					else d*=-1;
				}
				else break;
				if(d==1)
				{
					int f=0;
					for(int i=now_id+1;i<=n;i++)
					{
						if(ok[i])
						{
							nxt_id=i;
							f=1;
							break;
						}
					}
					if(f==0) break;
				}
				else
				{
					int f=0;
					for(int i=now_id-1;i>=1;i--)
					{
						if(ok[i])
						{
							nxt_id=i;
							f=1;
							break;
						}
					}
					if(f==0) break;
				}
				nxt_pos=x[nxt_id];
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
//0 1
//5 1
//1 1 1 1 1
//1 2 3 4 5
//1 0 2

//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000
