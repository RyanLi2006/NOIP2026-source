#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a[500002],x[500002],sum[500002],flag,lim,s,y,pos,stb[500002][22];
int read()
{
	int x=0,f=0;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-'){f=1;}c=getchar();}
	while(c>='0'&&c<='9'){x=(x<<3)+(x<<1)+((c-'0')&15);c=getchar();}
	return f?-x:x;
}
void gogo(int ff,int st,int ed)
{
	if(ff==0)
	{
		if(x[ed]-x[st]<=lim)
		{
			lim-=x[ed]-x[st];
			return;
		}
		pos=upper_bound(x+st,x+ed+1,x[st]+lim)-x-1;
		flag=1;
	}
	else
	{
		if(x[st]-x[ed]<=lim)
		{
			lim-=x[st]-x[ed];
			return;
		}
		int l=ed,r=st;
		while(l<=r)
		{
			int mid=l+r>>1;
			if(x[mid]<x[st]-lim) l=mid+1;
			else r=mid-1,pos=mid;
		}
		flag=1;
	}
}
int query(int l,int r)
{
	int k=__lg(r-l+1);
	return max(stb[l][k],stb[r-(1<<k)+1][k]);
}
int get1(int st,int ed,int ss)
{
	int l=st,r=ed,id=n+1;
	while(l<=r)
	{
		int mid=l+r>>1;
		if(query(st,mid)>ss) r=mid-1,id=mid;
		else l=mid+1;
	}
	return id;
}
int get2(int st,int ed,int ss)
{
	int l=st,r=ed,id=0;
	while(l<=r)
	{
		int mid=l+r>>1;
		if(query(mid,ed)>ss) l=mid+1,id=mid;
		else r=mid-1;
	}
	return id;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	long double sta=clock();
	cin>>c>>t;
	while(t--)
	{
		for(int i=1;i<=n;i++) a[i]=x[i]=stb[i][0]=sum[i]=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++) a[i]=read(),stb[i][0]=a[i];
		for(int i=1;i<=n;i++) x[i]=read();
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		for(int j=1;j<=20;j++)
			for(int i=1;i+(1<<j)-1<=n;i++)
				stb[i][j]=max(stb[i][j-1],stb[i+(1<<j-1)][j-1]);
		while(q--)
		{
			s=read();y=read();lim=read();
			if(y>x[n]){printf("%lld ",s);continue;}
			int id=lower_bound(x+1,x+n+1,y)-x;
			lim-=(x[id]-y);
			int fx=0,l=id-1,r=id,cnt=0;flag=0;
			if(lim<0) flag=1;
			while(!flag&&cnt<=1)
			{
//				cout<<fx<<" "<<l<<" "<<r<<"\n";
				if(fx==0)
				{
					int st=r;
					if(a[r]>s){cnt++;fx=1;gogo(fx,r,l);continue;}
					if(r==n){s+=a[r];break;}
					cnt=0;r++;gogo(fx,r-1,r);
					if(flag){s+=sum[pos]-sum[st-1];break;}
					while(!flag)
					{
						int nxt=get1(r,n,sum[r-1]-sum[st-1]);
						if(nxt==n+1){nxt=n;flag=1;pos=n;}
						gogo(fx,r,nxt);
						if(flag){s+=sum[pos]-sum[st-1];break;}
						r=nxt;
						if(a[r]-(sum[r-1]-sum[st-1])>s){cnt++;s+=sum[r-1]-sum[st-1];fx=1;gogo(fx,r,l);break;}
						r++;gogo(fx,r-1,r);
						if(flag){s+=sum[pos]-sum[st-1];break;}
					}
				}
				else
				{
					int st=l;
					if(a[l]>s){cnt++;fx=0;gogo(fx,l,r);continue;}
					if(l==1){s+=a[l];break;}
					cnt=0;l--;gogo(fx,l+1,l);
					if(flag){s+=sum[st]-sum[pos-1];break;}
					while(!flag)
					{
//						cout<<l<<"\n";
//						if(l==-1){flag=1;break;}
						int nxt=get2(1,l,sum[st]-sum[l]);
//						cout<<nxt<<"\n";
						if(nxt==0){nxt=1;pos=1;flag=1;}
						gogo(fx,l,nxt);
						if(flag){s+=sum[st]-sum[pos-1];break;}
						l=nxt;
						if(a[l]-(sum[st]-sum[l])>s){cnt++;s+=sum[st]-sum[l];fx=0;gogo(fx,l,r);break;}
						l--;gogo(fx,l+1,l);
						if(flag){s+=sum[st]-sum[pos-1];break;}
					}
				}
			}
			printf("%lld ",s);
		}
		puts("");
	}
//	long double ed=clock();
//	cout<<(long double)(ed-sta)/CLOCKS_PER_SEC;
	return 0;
}
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
