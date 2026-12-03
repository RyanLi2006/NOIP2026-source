#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=500010;
ll subtask,T,n,m,a[N],xp[N],b[N],yp[N],r[N],prf[N],qrf[N],h[N],g[N],stp[N][20],stq[N][20],lg[N];
inline ll getmaxp(int u,int v)
{
	ll k=lg[v-u+1];
	return max(stp[u][k],stp[v-(1<<k)+1][k]);
}
inline ll getmaxq(int u,int v)
{
	ll k=lg[v-u+1];
	return max(stq[u][k],stq[v-(1<<k)+1][k]);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>subtask>>T;
	lg[0]=-1;
	for(int i=1;i<=500000;i++)
		lg[i]=lg[i>>1]+1;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			prf[i]=prf[i-1]+a[i];
			h[i]=a[i]-prf[i-1];
			stp[i][0]=h[i];
		}
		qrf[n+1]=0;
		for(int i=n;i>=1;i--)
		{
			qrf[i]=qrf[i+1]+a[i];
			g[i]=a[i]-qrf[i+1];
			stq[i][0]=g[i];
		}
		for(int j=1;j<=lg[n];j++)
			for(int i=1;i+(1<<j)-1<=n;i++)
			{
				stp[i][j]=max(stp[i][j-1],stp[i+(1<<(j-1))][j-1]);
				stq[i][j]=max(stq[i][j-1],stq[i+(1<<(j-1))][j-1]);
			}
		for(int i=1;i<=n;i++)
			cin>>xp[i];
		for(int i=1;i<=m;i++)
			cin>>b[i]>>yp[i]>>r[i];
		for(int i=1;i<=m;i++)
		{
			if (yp[i]>xp[n])
			{
				cout<<b[i]<<" ";
				continue;
			}
			ll dr=1,tr=r[i],nw=yp[i],nwp=lower_bound(xp+1,xp+n+1,yp[i])-xp-1,ans=b[i],lmax=nwp+1,rmax=nwp+1,fl=0;
			if (xp[nwp+1]-nw>tr)
			{
				cout<<b[i]<<" ";
				continue;
			}
			nwp++;
			tr-=xp[nwp]-nw;
			nw=xp[nwp];
			if (ans>=a[nwp])
				ans+=a[nwp];
			else
			{
				dr=0;
				rmax=nwp-1;
			}
			while((dr==1&&nw<xp[n])||(dr==0&&nw>xp[1]))
			{
				if (dr==1)
				{
					ll tpmin=upper_bound(xp+1,xp+n+1,nw+tr)-xp-1;
					if (tpmin<=rmax)
						break;
					ll l=rmax+1,r=n,ansp=n+1,num=b[i]-prf[lmax-1];
					while(l<=r)
					{
						ll mid=(l+r)>>1;
						if (getmaxp(rmax+1,mid)>num)
						{
							r=mid-1;
							ansp=mid;
						}
						else
							l=mid+1;
					}
					if (ansp==rmax+1)
						fl++;
					if (ansp==n+1)
					{
						if (tpmin==n)
							ans+=prf[n]-prf[rmax];
						else
							ans+=prf[tpmin]-prf[rmax];
						break;
					}
					if (tpmin>=ansp)
					{
						ans+=prf[ansp-1]-prf[rmax];
						rmax=ansp-1;
						dr=0;
						tr-=xp[ansp]-nw;
						nw=xp[ansp];
						nwp=ansp;
					}
					else
					{
						ans+=prf[tpmin]-prf[rmax];
						break;
					}
				}
				else
				{
					ll tpmin=lower_bound(xp+1,xp+n+1,nw-tr)-xp;
					if (tpmin>=lmax)
						break;
					ll l=1,r=lmax-1,ansp=0,num=b[i]-qrf[rmax+1];
					while(l<=r)
					{
						ll mid=(l+r)>>1;
						if (getmaxq(mid,lmax-1)>num)
						{
							l=mid+1;
							ansp=mid;
						}
						else
							r=mid-1;
					}
					if (ansp==lmax-1)
						fl++;
					if (ansp==0)
					{
						if (tpmin==1)
							ans+=prf[lmax-1];
						else
							ans+=prf[lmax-1]-prf[tpmin-1];
						break;
					}
					if (tpmin<=ansp)
					{
						ans+=prf[lmax-1]-prf[ansp];
						lmax=ansp+1;
						dr=1;
						tr-=nw-xp[ansp];
						nw=xp[ansp];
						nwp=ansp;
					}
					else
					{
						ans+=prf[lmax-1]-prf[tpmin-1];
						break;
					}
				}
				if (fl>=2)
					break;
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
}
