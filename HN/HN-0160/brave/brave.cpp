//36pts
#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5;
#define int long long

int n,q;
int a[N];
int x[N];
struct nd{
	int b,y,r;
}k[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	int cnt;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(int i=1;i<=q;i++)
		{
			cin>>k[i].b>>k[i].y>>k[i].r;
			cnt=0;
			int gong_ji=k[i].b;
			int pos=k[i].y;
			int rg_pos=upper_bound(x+1,x+n+1,k[i].y)-x;
			if(x[rg_pos]<pos)
			{
				rg_pos=n+1;
			}
			int lg_pos=rg_pos-1;
			//if(lg_pos<=0&&x[1]<pos)
			//{
			//	lg_pos=1;
			//}
			int fang=1;
			bool f=0;
			while(cnt<=k[i].r&&(lg_pos>=1||rg_pos<=n))
			{
				if(fang==1&&(rg_pos>n||cnt+x[rg_pos]-pos>k[i].r))
				{
					cout<<gong_ji<<' ';
					f=1;
					break;
				}
				if(fang==2&&(lg_pos<=0||cnt+pos-x[lg_pos]>k[i].r))
				{
					cout<<gong_ji<<' ';
					f=1;
					break;
				}
				if(gong_ji<a[lg_pos]&&gong_ji<a[rg_pos])
				{
					break;
				}
				if(rg_pos<=n&&gong_ji>=a[rg_pos]&&fang==1)
				{
					gong_ji+=a[rg_pos];
					cnt+=x[rg_pos]-pos;
					pos=x[rg_pos];
					rg_pos++;
				}
				else if(rg_pos<=n&&gong_ji<a[rg_pos]&&fang==1)
				{
					cnt+=x[rg_pos]-pos;
					pos=x[rg_pos];
					fang=2;
				}
				if(lg_pos>=1&&gong_ji>=a[lg_pos]&&fang==2)
				{
					gong_ji+=a[lg_pos];
					cnt+=pos-x[lg_pos];
					pos=x[lg_pos];
					lg_pos--;
				}
				else if(lg_pos>=1&&gong_ji<a[lg_pos]&&fang==2)
				{
					cnt+=x[lg_pos]-pos;
					pos=x[lg_pos];
					fang=1;
				}
			}
			if(!f)
			{
				cout<<gong_ji<<' ';
			}
		}
		cout<<'\n';
	}
	
	return 0;
}
