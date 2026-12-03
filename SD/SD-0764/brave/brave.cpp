#include <bits/stdc++.h>
using namespace std;
int n,asdfjkl;
long long a[500005];
long long x[500005];
long long st[500005][20],stt[500005][20];
long long qian[500005],hou[500005];
long long chal(long long l,long long r)
{
	long long uo=log2(r-l);
	return max(st[l][uo],st[r-(1<<uo)+1][uo]);
}
long long chad(long long l,long long r)
{
	long long uo=log2(r-l);
	return max(stt[l][uo],stt[r-(1<<uo)+1][uo]);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	int cc,asdfjk;
	cin>>cc>>asdfjk;
	while(asdfjk--)
	{
		cin>>n>>asdfjkl;
		for(int i=0;i<=n+1;i++)
		{
			qian[i]=0;
			hou[i]=0;
			for(int j=0;j<=log2(n);j++)
			{
				st[i][j]=-0x3f3f3f3f3f3f3f3f;
			}
		}
		long long maxn=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			qian[i]=qian[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(int i=n;i>=1;i--)
		{
			hou[i]=hou[i+1]+a[i];
		}
		for(int i=1;i<=n;i++)
		{
			st[i][0]=a[i]-qian[i-1];
		}
		for(int i=n;i>=1;i--)
		{
			stt[i][0]=a[i]-hou[i+1];
		}
		for(int k=1;k<=log2(n);k++)
		{
			for(int i=1;i<=n-(1<<k)+1;i++)
			{
				st[i][k]=max(st[i][k-1],st[i+(1<<(k-1))][k-1]);
				stt[i][k]=max(stt[i][k-1],stt[i+(1<<(k-1))][k-1]);
			}
		}
		while(asdfjkl--)
		{
			long long b,y,r;
			cin>>b>>y>>r;
			if(y>x[n])	
			{
				cout<<b<<' ';
				continue;
			}
			int ll=1,rr=n;
			while(ll<rr)
			{
				int mid=(ll+rr)/2;
				if(x[mid]<y)
				{
					ll=mid+1;
				}
				else
				{
					rr=mid;
				}
			}
			ll=rr-1;
			if(ll==0)
			{
				if(b<a[1])
				{
					cout<<b<<' ';
					continue;
				}
				int la=1,ra=n;
				while(la<ra)
				{
					int mid=(la+ra-1)/2+1;
					if(chal(1,mid)<=b)
					{
						la=mid;
					}
					else
					{
						ra=mid-1;
					}
				}
				ra=la;
				la=1;
				while(la<ra)
				{
					int mid=(la+ra-1)/2+1;
					if(x[mid]<=r+y)
					{
						la=mid;
					}
					else
					{
						ra=mid-1;
					}
				}
				if(x[la]>r+y)
				{
					la--;
				}
				b+=qian[la];
				cout<<b<<' ';
				continue;
			 } 
			long long chul=ll,chur=rr;
			int flag=1;
			r-=x[rr]-y;
			if(b<a[rr])
			{
				if(b>=a[ll])
				{
					r-=x[rr]-x[ll];
					flag=0;
				}
				else
				{
					cout<<b<<' ';
					continue;
				}
			 } 
			while(ll!=0&&rr!=n+1&&r>=0){
				if(flag==1)
				{
					long long jia=-b+qian[chur-1]-qian[chul]+qian[ll];
					int la=rr,ra=n;
					while(la<ra)
					{
						int mid=(la+ra-1)/2+1;
						if(chal(rr,mid)+jia<=0)
						{
							la=mid;
						}
						else
						{
							ra=mid-1;
						}
					}
					int uo=la;
					ra=la;
					la=rr;
					while(la<ra)
					{
						int mid=(la+ra-1)/2+1;
						if(x[mid]<=r+x[rr])
						{
							la=mid;
						}
						else
						{
							ra=mid-1;
						}
					}
					if(uo!=la)
					{
						rr=la+1;
						break;
					}
					 if(la==n)
					{
						rr=n+1;
						break;
					}
					r-=x[la+1]-x[rr];
					r-=x[la+1]-x[ll];
					rr=la+1;
					if(-b-qian[rr-1]+qian[chur-1]+hou[chul+1]+chad(ll,ll)>0)
					{
						break;
					}
					flag=0;
				}
				else
				{
					long long jia=-b+hou[chul+1]-qian[rr-1]+qian[chur-1];
					int la=1,ra=ll;
					while(la<ra)
					{
						int mid=(la+ra)/2;
						if(chad(mid,ll)+jia<=0)
						{
							ra=mid;
						}
						else
						{
							la=mid+1;
						}
					}
					int uo=la;
					ra=ll;
					while(la<ra)
					{
						
						int mid=(la+ra)/2;
						if(x[mid]<x[ll]-r)
						{
							la=mid+1;
						}
						else
						{
							ra=mid;
						}
					}
					if(la!=uo)
					{
						ll=la-1;
						break;
					}
					if(la==1)
					{
						ll=0;
						break;
					}
					r-=x[ll]-x[la-1];
					r-=x[rr]-x[la-1];
					ll=la-1;
					if(-b-qian[chul]+qian[ll]+qian[chur-1]+chal(rr,rr)>0)
					{
						break;
					}
					flag=1;
				}
			}
			b+=qian[rr-1]-qian[chur-1];
			b+=qian[chul]-qian[ll];
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
