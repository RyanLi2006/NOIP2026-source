#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
int a[500010];
int x[500010];
int b[500010];
int y[500010];
int r[500010];
int suma[500010];
int beat[500010];
namespace A
{
	void solve()
	{
		for(int j=1;j<=q;j++)
		{
			int pos=0;
			cin>>b[j]>>y[j]>>r[j];
			x[0]=-1e18;
			x[n+1]=1e18;
			for(int i=0;i<=n;i++)
				if(x[i]<=y[j]&&y[j]<=x[i+1])
				{
					pos=i+1;
					break;
				}
			//cout<<pos<<'\n';
			int gw[2]={pos-1,pos},hm=0,face=1;
			int lst[2]={-1,-1};
			while(hm<=r[j])
			{
				if(gw[face]>n||gw[face]<=0)
					break;
				//cout<<x[gw[face]]<<'\n';
				hm+=abs(y[j]-x[gw[face]]);
				y[j]=x[gw[face]];
				if(hm>r[j])
					break;
				if(b[j]<a[gw[face]])
				{
					face^=1;
					if(lst[0]==gw[0]&&lst[1]==gw[1])
						break;
					lst[0]=gw[0];
					lst[1]=gw[1];
				}
				else
				{
					b[j]+=a[gw[face]];
					if(face==1)
						gw[1]++;
					else
						gw[0]--;
				}
				
				//cout<<gw[0]<<' '<<gw[1]<<' '<<b[j]<<' '<<y[j]<<' '<<hm<<'\n';
			}
			//cout<<'\n';
		}
		for(int i=1;i<=q;i++)
			cout<<b[i]<<" \n"[i==q];
	}
}
//namespace B
//{
//	void solve()
//	{
//		for(int j=1;j<=q;j++)
//		{
//			cin>>b[j]>>y[j]>>r[j];
//			int pos=lower_bound(x+1,x+n+1,y[j])-x;
//			//cout<<pos<<'\n';
//			int gw[2]={pos-1,pos},hm=0,face=1;
//			int lst[2]={-1,-1};
//			while(hm<=r[j])
//			{
//				if(gw[face]>n||gw[face]<=0)
//					break;
//				//cout<<x[gw[face]]<<'\n';
//				hm+=abs(y[j]-x[gw[face]]);
//				y[j]=x[gw[face]];
//				if(hm>r[j])
//					break;
//				if(b[j]<a[gw[face]])
//				{
//					face^=1;
//					if(lst[0]==gw[0]&&lst[1]==gw[1])
//						break;
//					lst[0]=gw[0];
//					lst[1]=gw[1];
//				}
//				else
//				{
//					b[j]+=a[gw[face]];
//					if(face==1)
//						gw[1]++;
//					else
//						gw[0]--;
//				}
//				if(b[j]>=30)
//					break;
//				
//			}
//			//cout<<gw[0]<<' '<<gw[1]<<' '<<b[j]<<' '<<y[j]<<' '<<hm<<'\n';
//			if(b[j]<=a[gw[face]]||gw[face]<=0||gw[face]>n||b[j]<30)
//				continue;
//			if(face==0)
//			{
//				
//				int L=1,R=gw[face],wz=R+1,tmp=R;
//				while(L<=R)
//				{
//					int mid=(L+R)/2;
//					if(abs(y[j]-x[mid])+hm<=r[j])
//					{
//						R=mid-1;
//						wz=mid;
//					}
//					else
//						L=mid+1;
//				}
//				b[j]+=max(0ll,suma[tmp]-suma[wz-1]);
//			}
//			else
//			{
//				int L=gw[face],R=n,wz=L-1,tmp=L;
//				while(L<=R)
//				{
//					int mid=(L+R)/2;
//					if(abs(y[j]-x[mid])+hm<=r[j])
//					{
//						L=mid+1;
//						wz=mid;
//					}
//					else
//						R=mid-1;
//				}
//				b[j]+=max(0ll,suma[wz]-suma[tmp-1]);
//				//cout<<wz<<' '<<suma[wz]-suma[tmp-1]<<'\n';
//			}
//			
//		}
//		for(int i=1;i<=q;i++)
//			cout<<b[i]<<" \n"[i==q];
//	}
//}
namespace C
{
	void solve()
	{
		for(int j=1;j<=q;j++)
		{
			cin>>b[j]>>y[j]>>r[j];
			int lft=1,rgh=n,pos=0;
			while(lft<=rgh)
			{
				int mid=(lft+rgh)/2;
				if(beat[mid]<=b[j]&&abs(x[mid]-y[j])<=r[j])
				{
					pos=mid;
					lft=mid+1;
				}
				else
					rgh=mid-1;
			}
			b[j]+=suma[pos];
		}
		for(int i=1;i<=q;i++)
			cout<<b[i]<<" \n"[i==q];
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=n;i++)
			suma[i]=suma[i-1]+a[i];
		for(int i=1;i<=n;i++)
			beat[i]=a[i]-suma[i-1];
		for(int i=1;i<=n;i++)
			beat[i]=max(beat[i-1],beat[i]);
		if(c>=15&&c<=17)
			C::solve();
		else
			A::solve();
	}
	return 0;
}
/*
0 2
5 2
30 1 29 5 6
-1 1 3 4 6
28 2 10
*/
