#include<bits/stdc++.h>
using namespace std;
const int inf=1e9;
int a[500005];
int x[500005];
int b[500005],y[500005],r[500005];
int s[500005];
int stmin[500005][20],stmax[500005][20];
int n,q;
int query_min(int l,int r)
{
	int k=log2(r-l+1);
	return min(stmin[l][k],stmin[r-(1<<k)+1][k]);
}
int query_max(int l,int r)
{
	int k=log2(r-l+1);
	return max(stmax[l][k],stmax[r-(1<<k)+1][k]);
}
int find_far(int pos,int d,int tot)
{
	return upper_bound(x+1,x+1+n,d*tot+x[pos])-x-1;
}
int find_attack(int now,int far,int d,int pos)
{
	if(d==1)
	{
		int l=now,r=far,ans=-1;
		while(l<=r)
		{
			int mid=l+r>>1;
		//	cout<<now<<" "<<mid<<" "<<query_min(now,mid)<<endl;
			if(s[now-1]-b[pos]<=query_min(now,mid))
			{
				ans=mid;
				l=mid+1;
			}
			else r=mid-1;
		}
		return ans;
	}
	else 
	{
		int l=far,r=now,ans=-1;
		while(l<=r)
		{
			int mid=l+r>>1;
	//		cout<<"check:"<<s[now]+b[pos]<<" "<<query_max(mid,now)<<" "<<mid<<endl;
			if(s[now]+b[pos]>=query_max(mid,now))
			{
				ans=mid;
				r=mid-1;
			}
			else l=mid+1;
		}
	//	cout<<ans<<endl;
		return ans;
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		  cin>>a[i];
		x[0]=-inf-1;
		for(int i=1;i<=n;i++)  
		  cin>>x[i];
		x[n+1]=inf+1;
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i],stmin[i][0]=s[i-1]-a[i],stmax[i][0]=s[i]+a[i];
		for(int j=1;(1<<j)<=n;j++)
		  for(int i=1;i+(1<<j)-1<=n;i++)
		  {
		  	stmin[i][j]=min(stmin[i][j-1],stmin[i+(1<<(j-1))+1][j-1]);
		  	stmax[i][j]=max(stmax[i][j-1],stmax[i+(1<<(j-1))+1][j-1]);
		  }
		for(int i=1;i<=q;i++)
		  cin>>b[i]>>y[i]>>r[i];
		/*for(int i=1;i<=n;i++)
		  cout<<stmax[i][0]<<" ";
		cout<<endl; 
		cout<<query_max(2,4)<<endl;
		cout<<"query_min:"<<query_min(6,6)<<endl;*/
		for(int i=1;i<=q;i++)
		{
			int ans=b[i],d=1;
			int now=upper_bound(x+1,x+1+n,y[i])-x;
			r[i]=r[i]-(x[now]-y[i]);
			if(now==n+1) 
			{
				cout<<ans<<" ";
				continue;
			}
			int t,k,change=0;
			k=now,t=now-1;
			while(1)
			{
				if(r[i]<=0) break;
				int far=find_far(now,d,r[i]);
				int attack=find_attack(now,far,d,i);
		//		cout<<now<<" "<<far<<" "<<attack<<endl;
				if(attack==-1)
				{
					change++;
					d*=-1;
					if(now==k) now=t,r[i]=r[i]-(x[k]-x[t]);
					else now=k,r[i]=r[i]-(x[k]-x[t]);
				}
				else
				{
					change=0;
					if(d==1)
					{
						ans+=s[attack]-s[now-1];
						r[i]=r[i]-(x[attack+1]-x[now]);
						k=attack+1;
						now=attack+1;
					}
					else
					{
				//		cout<<ans<<endl;
						ans+=s[now]-s[attack-1];
				//		cout<<ans<<endl;
						r[i]=r[i]-(x[now]-x[attack-1]);
						t=attack-1;
						now=attack-1;
					}
				}
				if(now==0||now==n+1||change==2) break;
			}
			if(r[i]==0&&now!=0&&now!=n+1&&ans>=a[now]) ans+=a[now];
			cout<<ans<<" ";
		}
		cout<<'\n';
	}
	return 0;
}/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100

4 5 1000000000000000

6 0 10
11 8 100
100 2 1
*/
