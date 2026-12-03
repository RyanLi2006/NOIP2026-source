#include<bits/stdc++.h>
#define ll long long
using namespace std;
char X;
ll A,B,C,T,n,m,k,x,y,z,h,t,u,v,uu,vv,flag;
ll w[500005];
ll id[500005];
ll sum[500005];
ll r[35][500005];
ll l[35][500005];
ll f[500005];
ll g[500005];
ll read()
{
	A=0;B=0;
	for(;;)
	{
		X=getchar();
		if('0'<=X&&X<='9')break;
		if(X=='-')
		{
			B=1;
			X=getchar();
			break;
		}
	}
	for(;;)
	{
		if('0'<=X&&X<='9')
		{
			A=(A<<3)+(A<<1);
			A+=X-'0';
		}
		else break;
		X=getchar();
	}
	if(B==1)A=-A;
	return A;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read();T=read();
	for(ll I=1;I<=T;I++)
	{
		n=read();m=read();
		for(ll i=1;i<=n;i++)w[i]=read();
		for(ll i=1;i<=n;i++)id[i]=read();
		for(ll i=1;i<=n;i++)
		{
			sum[i]=sum[i-1]+w[i];
			l[1][i]=i;r[1][i]=i;
		}
		h=500000;f[h]=w[1];g[h]=1;l[2][1]=0;
		for(ll i=2;i<=n;i++)
		{
			k=upper_bound(f+h,f+500001,w[i]<<1)-f;
			if(k==500001)l[2][i]=0;
			else l[2][i]=g[k];
			for(;w[i]>=f[h]&&h<=500000;)h++;
			h--;f[h]=w[i];g[h]=i;
		}
		h=500000;f[h]=w[n];g[h]=n;r[2][n]=0;
		for(ll i=n-1;i>=1;i--)
		{
			k=upper_bound(f+h,f+500001,w[i]<<1)-f;
			if(k==500001)r[2][i]=0;
			else r[2][i]=g[k];
			for(;w[i]>=f[h]&&h<=500000;)h++;
			h--;f[h]=w[i];g[h]=i;
		}
		for(ll i=1;i<=n;i++)
		{
			for(ll j=3;j<=31;j++)l[j][i]=l[2][l[j-1][i]];
		}
		for(ll i=n;i>=1;i--)
		{
			for(ll j=3;j<=31;j++)r[j][i]=r[2][r[j-1][i]];
		}
		for(ll i=1;i<=m;i++)
		{
			x=read();y=read();z=read();
			k=upper_bound(id+1,id+n+1,y)-id;
			h=1;t=1;u=k;v=k-1;
			for(flag=0;flag==0;)
			{
				uu=u;vv=v;
				if(k<=n)
				{
					if(z>=id[k]-y&&flag==0)
					{
						z-=id[k]-y;y=id[k];
						for(;;t++)
						{
							if(r[t][k]==0)
							{
								if(z>=id[n]-y)v=n;
								else
								{
									y+=z;
									k=upper_bound(id+1,id+n+1,y)-id;
									v=max(v,k-1);
								}
								flag=1;break;
							}
							if(z>=id[r[t][k]]-y)
							{
								z-=id[r[t][k]]-y;
								y=id[r[t][k]];
							}
							else
							{
								y+=z;
								k=upper_bound(id+1,id+n+1,y)-id;
								v=max(v,k-1);flag=1;break;
							}
							if(x+sum[r[t][k]-1]-sum[u-1]>=w[r[t][k]])v=r[t][k];
							else{v=r[t][k]-1;break;}
						}
					}
					else break;
				}
				else break;
				if(k-1>=1)
				{
					if(z>=y-id[k-1]&&flag==0)
					{
						z-=y-id[k-1];y=id[k-1];
						for(;;h++)
						{
							if(l[h][k-1]==0)
							{
								if(z>=y-id[1])u=1;
								else
								{
									y-=z;
									k=lower_bound(id+1,id+n+1,y)-id;
									u=min(u,k);
								}
								flag=1;break;
							}
							if(z>=y-id[l[h][k-1]])
							{
								z-=y-id[l[h][k-1]];
								y=id[l[h][k-1]];
							}
							else
							{
								y-=z;
								k=lower_bound(id+1,id+n+1,y)-id;
								u=min(u,k);flag=1;break;
							}
							if(x+sum[v]-sum[l[h][k-1]]>=w[l[h][k-1]])u=l[h][k-1];
							else{u=l[h][k-1]+1;break;}
						}
					}
					else break;
					if(uu==u&&vv==v)break;
				}
				else break;
			}
			printf("%lld",sum[v]-sum[u-1]+x);
			if(i!=m)printf(" ");
		}
		printf("\n");
	}
	return 0;
}
