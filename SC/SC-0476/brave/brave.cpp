#include <bits/stdc++.h>

using namespace std;

const int N=5e5+10,M=22;
long long st1[M][N],st2[M][N],c,t,n,q,a[N],x[N],b,y,ts,sum[N],lg[N],INF=1e18;

long long qry1(int l,int r)
{
	int k=lg[r-l+1];
	return max(st1[k][l],st1[k][r-(1<<k)+1]);
}

long long qry2(int l,int r)
{
	int k=lg[r-l+1];
	return max(st2[k][l],st2[k][r-(1<<k)+1]);
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	for(int i=2;i<=N-5;i++) lg[i]=lg[i>>1]+1;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++)
		{
			sum[i]=sum[i-1]+a[i];
			st1[0][i]=a[i]+sum[i],st2[0][i]=a[i]-sum[i-1];
		}
		for(int i=1;i<=20;i++)
		{
			for(int j=1;j<=n;j++) if((1<<i)+j<=n+1)
			{
				st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
				st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
			} 
		}
		x[n+1]=INF,x[0]=-INF;
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>ts;
			int k=lower_bound(x+1,x+1+n,y)-x;
			if(k>n) cout<<b;
			else
			{
				int ls=k-1,rs=k,op=1,tag=0,flag=0;
				while(b<=1000000000&&ts>0)
				{
					if(flag==2) break;
//					cout<<"b="<<b<<" "<<"ts="<<ts<<" "<<"ls="<<ls<<" "<<"rs="<<rs<<" "<<"b="<<b<<" "<<"y="<<y<<" "<<"op="<<op<<"\n";
					if(op==1)
					{
						int l=rs,r=n,mid=-1,res=rs-1;
						while(l<=r)
						{
							mid=(l+r)/2;
							if(qry2(rs,mid)<=b-sum[rs-1]) res=mid,l=mid+1;
							else r=mid-1;
						}
//						cout<<res<<"sdfaih\n";
						if(x[res+1]-y>ts)
						{
//							cout<<"dudsf\n";
							tag=1;
							break;
						}
						else 
						{
							if(res==n) 
							{
								tag=-1;
								b+=sum[n]-sum[rs-1];
								break;
							}
							if(res+1==rs) flag++;
							else flag=0;
							b+=sum[res]-sum[rs-1];
							ts-=x[res+1]-y;
							y=x[res+1];
							rs=res+1;
							op*=-1;
						}
					}
					else 
					{
						int l=1,r=ls,mid=-1,res=ls+1;
						while(l<=r)
						{
							mid=(l+r)/2;
							if(qry1(mid,ls)<=b+sum[ls]) res=mid,r=mid-1;
							else l=mid+1;
						}
//						cout<<res<<"=ressdfa\n";
						if(y-x[res-1]>ts)
						{
							tag=1;
							break;
						}
						else 
						{
							if(res==1)
							{
								tag=-1;
								b+=sum[ls];
								break;
							}
							if(res-1==ls) flag++;
							else flag=0;
							b+=sum[ls]-sum[res-1];
							ts-=y-x[res-1];
							y=x[res-1];
							ls=res-1; 
							op*=-1;
						} 
					}
				}
				if(b>1000000000&&tag==0) tag=1;
				if(tag==1)
				{
					if(op==1) 
					{
						int l=rs,r=n,mid=-1,res=rs-1;
						while(l<=r)
						{
							mid=(l+r)/2;
							if(x[mid]-y<=ts) res=mid,l=mid+1;
							else r=mid-1;
						}
//						cout<<res<<" "<<ts<<"saijsdf\n";
						b+=sum[res]-sum[rs-1]; 
					}
					else 
					{
						int l=1,r=ls,mid=-1,res=ls+1;
						while(l<=r)
						{
							mid=(l+r)/2;
							if(y-x[mid]<=ts) res=mid,r=mid-1;
							else l=mid+1;
						} 
						b+=sum[ls]-sum[res-1];
					}
				}
				cout<<b;
			}
			if(i!=q) cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}