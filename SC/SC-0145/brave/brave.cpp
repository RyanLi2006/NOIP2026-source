#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500005],x[500005];
int st[500005][25],len[500005],p[500005];
int st1[500005][25],ans[500005];
int quu(int l,int r)
{
	int o=len[r-l+1];
	return max(st[r][o],st[l+(1ll<<o)-1][o]);
}
int quu1(int l,int r)
{
	int o=len[r-l+1];
	return max(st1[r][o],st1[l+(1ll<<o)-1][o]);
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int i,j,k,b,r,y,ll,rr,mid,res,l1,r1,o,f1;
	int cnt;
	cin>>c>>t;
	j=0;
	for(i=1;i<=5e5;i++)
	{
		len[i]=j;
		if((1ll<<(j+1))==i)j++;
	}
//	cnt=0;
	while(t--)
	{
//		cout<<t<<"\n";
//		cnt++;
		cin>>n>>q;
		for(i=1;i<=n;i++)cin>>a[i];
		for(i=1;i<=n;i++)p[i]=p[i-1]+a[i];
//		for(i=1;i<=n;i++)cout<<p[i]<<" ";cout<<"!%#@\n";
		for(i=1;i<=n;i++)cin>>x[i];
//		if(cnt==129)
//		{
//			cout<<n<<" "<<q<<"\n";
//			for(i=1;i<=n;i++)cout<<a[i]<<" ";cout<<"\n";
//			for(i=1;i<=n;i++)cout<<x[i]<<" ";cout<<"\n";
//		}
		for(i=1;i<=n;i++)
		{
			st[i][0]=a[i]-p[i-1];
			for(j=1;j<=20;j++)
			{
				st[i][j]=max(st[i][j-1],st[max(1ll,i-(1ll<<(j-1)))][j-1]);
			}
		}
		for(i=1;i<=n;i++)
		{
			st1[i][0]=a[i]+p[i];
			for(j=1;j<=20;j++)
			{
				st1[i][j]=max(st1[i][j-1],st1[max(1ll,i-(1ll<<(j-1)))][j-1]);
			}
		}
		while(q--)
		{
			cin>>b>>y>>r;
//			if(cnt==129)cout<<b<<" "<<y<<" "<<r<<"\n";
			if(y>x[n])
			{
				if(q)cout<<b<<" ";
				else cout<<b;
				continue;
			}
			i=lower_bound(x+1,x+n+1,y)-x;
			r-=(x[i]-y);
			if(r<0)
			{
				if(q)cout<<b<<" ";
				else cout<<b;
				continue; 
			}
			l1=i-1;r1=i;o=0;f1=0;
			while(r>=0)
			{
				if(!o)
				{
					ll=r1;rr=n;res=n+1;
					while(ll<=rr)
					{
						mid=(ll+rr)>>1;
//						cout<<ll<<" "<<rr<<" "<<r1<<"!\n";
//						cout<<quu(r1,mid)<<" "<<b-p[l1]<<"!\n";
						if(quu(r1,mid)>b-p[l1]||r<x[mid]-x[i])
						{
							res=mid;
							rr=mid-1;
						}
						else ll=mid+1;
					}
					if(res>n)
					{
						r1=n+1;
						break;
					}
					if(res==r1)f1++;
					else f1=0;
					r-=2*(x[res]-x[i]);
					r1=res;
				}
				else
				{
					ll=1;rr=l1;res=0;
					while(ll<=rr)
					{
						mid=(ll+rr)>>1;
						if(quu1(mid,l1)>b+p[r1-1]||r<x[i]-x[mid])
						{
							res=mid;
							ll=mid+1;
						}
						else rr=mid-1;
					}
					if(res<1)
					{
						l1=0;
						break;
					}
					if(res==l1)f1++;
					else f1=0;
					r-=2*(x[i]-x[res]);
					l1=res;
				}
//				cout<<l1<<" "<<r1<<"!\n";
				if(r<0||f1>1)break;
				o^=1;
			}
//			cout<<p[r1-1]<<" "<<p[l1]<<"?\n";
			if(q)cout<<b+p[r1-1]-p[l1]<<" ";
			else cout<<b+p[r1-1]-p[l1];
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
100 1
1 14 30 9 11 6 7 33 38 4 39 24 2 20 17 40 20 9 21 37 24 24 10 16 33 3 40 39 11 33 16 27 30 4 4 11 22 15 33 29 12 21 6 10 38 24 40 21 34 5 36 4 10 23 10 16 17 28 13 18 36 18 25 17 25 15 15 2 40 7 39 31 23 24 35 7 39 5 11 15 11 8 21 36 26 38 3 38 31 17 18 35 26 8 15 8 19 36 25 1000000000
-400 -397 -390 -388 -384 -382 -380 -378 -375 -370 -365 -359 -353 -351 -349 -346 -340 -334 -329 -321 -319 -317 -315 -308 -302 -295 -287 -285 -277 -272 -266 -261 -258 -251 -246 -241 -235 -229 -221 -216 -214 -212 -206 -202 -199 -193 -189 -187 -181 -173 -167 -160 -153 -148 -144 -139 -136 -128 -125 -119 -115 -110 -105 -100 -98 -96 -94 -86 -84 -76 -70 -63 -59 -55 -52 -48 -44 -42 -34 -26 -19 -11 -4 2 7 10 17 25 33 35 40 46 52 57 61 67 71 76 81 85
1000000000 -401 1





*/