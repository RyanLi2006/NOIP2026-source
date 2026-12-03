#include<bits/stdc++.h> 
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q;
int a[N],x[N];
int maxx[N],pre[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		a[0]=a[n+1]=x[0]=x[n+1]=0;
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i]; 
		for(int i=1;i<=n;i++) maxx[i]=max(maxx[i-1],a[i]-pre[i-1]);
		while(q--)
		{
			int atk,mpos,tim;
			cin>>atk>>mpos>>tim;
			if(mpos<x[1])
			{
				int maxdis=upper_bound(x+1,x+n+1,mpos+tim)-x-1;
				int maxatk=upper_bound(maxx+1,maxx+n+1,atk)-maxx-1;
				int poi=min(maxdis,maxatk);
				cout<<atk+pre[poi];
				if(q!=0) cout<<" ";
				continue;
			}
			int r=lower_bound(x+1,x+n+1,mpos)-x;
			int l=r-1,drct=1;
			while(1)
			{
				if((drct==1&&r==n+1)||(drct==0&&l==0)||(a[l]>atk&&a[r]>atk)||(l==0&&r==n+1)) break;
				if(drct==1)
				{
					if(tim-(x[r]-mpos)<0) break;
					tim-=x[r]-mpos;
					mpos=x[r];
					if(atk>=a[r])
					{
						atk+=a[r];
						r++;
					}
					else
					{
						drct=0;
					}
				}
				else
				{
					if(tim-(mpos-x[l])<0) break;
					tim-=mpos-x[l];
					mpos=x[l];
					if(atk>=a[l])
					{
						atk+=a[l];
						l--;
					}
					else
					{
						drct=1;
					}
				}
			}
			cout<<atk;
			if(q!=0) cout<<" ";
		}
		if(t!=0) cout<<'\n';
	}
	return 0;
}
