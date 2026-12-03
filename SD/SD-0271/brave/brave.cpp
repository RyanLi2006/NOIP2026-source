#include<bits/stdc++.h>
using namespace std;
#define int long long
#define INF (int)1e18
const int N=5e5+5;
int n,m,c,T,q;
int a[N],sum[N],x[N]; 
int fro[N][25],bac[N][25];//攻击最大值 
int frot[N][25],bact[N][25];//花费时间
int pre[N]; 
/*
log的常数可能比较大 
*/
void ST()
{
	for(int i=1;i<=n;i++)
	{
		frot[i][0]=x[i+1]-x[i];
		bact[i][0]=x[i]-x[i-1];
		fro[i][0]=a[i+1];
		bac[i][0]=a[i-1];
	}
	for(int i=1;i<25;i++)
	{
		for(int j=1;j<=n;j++)
		{
			if(j+(1<<i)<=n+1)
			{
				frot[j][i]=frot[j][i-1]+frot[j+(1<<(i-1))][i-1];
				fro[j][i]=max(fro[j][i-1],fro[j+(1<<(i-1))][i-1]);
			}
			if(j-(1<<i)>=0)
			{
				bact[j][i]=bact[j][i-1]+bact[j-(1<<(i-1))][i-1];			
				bac[j][i]=max(bac[j][i-1],bac[j-(1<<(i-1))][i-1]);
			}
			
		}
	}
//	for(int i=0;i<25;i++)
//	{
//		for(int j=1;j<=n;j++)
//		{
//			if(j-(1<<i)<0) continue;
//			cout<<j<<" "<<i<<" "<<bac[j][i]<<"\n";
//			
//		}
//	}
//cout<<bac[2][0]<<"\n";
}
//6 0 10
int query(int b,int y,int t)
{
	int p=upper_bound(x,x+n+2,y)-x;
	int d=1;
//	cout<<p<<"\n";
	if(a[p]<=b) 
	{
		if(x[p]-y<=t) 
		{
			t=t-(x[p]-y);
			d=1;
			b+=a[p];
		}
		else return b;
	 } 
	else
	{
		if(x[p]-y<=t) 
		{
			t=t-(x[p]-y);
		}
		else return b;
		p=p-1;
		d=-1;
		t-=x[p+1]-x[p];
		if(t<0) return b; 
		if(a[p]<=b)
		{
			b+=a[p];
		}
		else 
		{
			return b; 
		}
	} 
//	cout<<p<<" "<<t<<" "<<b;
//	cout<<1;
	int l=p-1,r=p+1;
	int cnt=0;
//	cout<<l<<" "<<r;
	while(t && p>=1 && p<=n)
	{
		cnt++;
		if(cnt>=2000) 
		{
			return b;
		}
//		cout<<p<<" "<<b<<" "<<t<<"\n";
		if(t<0) return b;
		if(a[l]>b && a[r]>b) return b;//没法继续扩展 
		if(d==1)
		{
			int np=p;
			for(int i=24;i>=0;i--)
			{
				if(np+(1<<i)>n) continue;
				if(t-frot[np][i]>=0)
				{
					if(fro[np][i]<=b)
					{
						t-=frot[np][i];
						np=np+(1<<i);
					}
				}
			}
			b+=sum[np]-sum[p];//这里的p已经被取到过了 
			t-=(x[np+1]-x[np]);//这是多出来的路程 
			r=np+1;
			if(t<0) return b;
			p=np;
			if(np==n) return b;
			if(a[r]>b)//因为这里已经判断转头了， 
			{
				d=-1;
				p=l+1;
				t-=x[r]-x[l+1];
			}
			else t+=(x[np+1]-x[np]);//这里多减了 
		}
		else
		{
			int np=p;
			for(int i=24;i>=0;i--)
			{
				if(np-(1<<i)<0) continue; 
				if(t-bact[np][i]>=0)
				{
//					cout<<p<<" "<<(1<<i)<<" \n";
					if(bac[np][i]<=b)
					{
						t-=bact[np][i];
						np=np-(1<<i); 
					}
				}
			}//下一个大于的位置是np-1 l
			b+=sum[p-1]-sum[np-1];
			t-=(x[np]-x[np-1]);
			l=np-1;
			if(t<0) return b;
			p=np;
			if(np==1) return b;
			if(a[l]>b) 
			{
				d=1;
				t-=x[r-1]-x[l];
				p=r-1;//上一个位置开始，因为不计入
				//当前点， 
			}
			else t+=(x[np]-x[np-1]);
		}
		
	}
	return b; 
}
//fc brave.out brave6.ans
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		a[0]=INF;
		x[0]=-INF;
		x[n+1]=INF;
		a[n+1]=INF;
		for(int i=1;i<=n;i++) 
		{
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		ST();
		while(q--)
		{
			int b,y,r;
			cin>>b>>y>>r;
			cout<<query(b,y,r);
			if(q) cout<<" "; 
		} 
		cout<<"\n";
	} 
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

0 1
100 3
1 14 30 9 11 6 7 33 38 4 39 24 2 20 17 40 20 9 21 37 24 24 10 16 33 3 40 39 11 33 16 27 30 4 4 11 22 15 33 29 12 21 6 10 38 24 40 21 34 5 36 4 10 23 10 16 17 28 13 18 36 18 25 17 25 15 15 2 40 7 39 31 23 24 35 7 39 5 11 15 11 8 21 36 26 38 3 38 31 17 18 35 26 8 15 8 19 36 25 1000000000
-400 -397 -390 -388 -384 -382 -380 -378 -375 -370 -365 -359 -353 -351 -349 -346 -340 -334 -329 -321 -319 -317 -315 -308 -302 -295 -287 -285 -277 -272 -266 -261 -258 -251 -246 -241 -235 -229 -221 -216 -214 -212 -206 -202 -199 -193 -189 -187 -181 -173 -167 -160 -153 -148 -144 -139 -136 -128 -125 -119 -115 -110 -105 -100 -98 -96 -94 -86 -84 -76 -70 -63 -59 -55 -52 -48 -44 -42 -34 -26 -19 -11 -4 2 7 10 17 25 33 35 40 46 52 57 61 67 71 76 81 85
1000000000 -401 1
1000000000 -401 1
1000000000 -401 2

0 1
6 1
1 1 1 1 1 1
-6 -4 -2 0 2 4
2 16499763 1000


*/
