#include<bits/stdc++.h>
#include<chrono>
#define int long long
#define ms microseconds
#define pb push_back
#define mp make_pair
#define fi first
#define se second
#define N 500005
using namespace std;
using namespace chrono;
auto Star=system_clock::now();
auto GetTime(){return (double)(duration_cast<ms>(system_clock::now()-Star).count())*ms::period::num/ms::period::den;}
void PrintTime(){cout<<"Cost="<<GetTime()<<endl;}
int read()
{
	int t=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch)) t=t*10+ch-48,ch=getchar();
	return t*f;
}
int n,m;
const int inf=0x3f3f3f3f3f3f3f3f;
int a[N],b[N],c[N];
//void lisan(int n)
//{
//	int i,j;
//	for(i=1;i<=n;i++) b[i]=c[i];
//	sort(b+1,b+1+n);
////	for(i=1;i<=n;i++) c[i]=lower_bound(b+1,b+1+n,c[i])-b;
//}
int getpos(int x)//在x右边的第一个 
{
	int left=1,right=n+1;
	while(left<right)
	{
		int mid=(left+right)>>1;
		if(x<=c[mid]) right=mid;
		else left=mid+1;
	}
	return right;
}
int run(int pos0,int pos,int d,int t)
{
	int L=pos-1,R=pos;//左边和右边最远的还没打/没打过的位置 
	t-=c[R]-pos0;//先到达第一个 
//	printf("pos=%d %d %d\n",pos,a[R],d,t);
	while(t>=0)
	{
		int flag=0;
		
		while(R<=n&&a[R]<=d&&t>=0) 
		{
			d+=a[R],t-=(c[R+1]-c[R]),R++,flag=1;
//			printf("right: t=%d pos=%d d=%d\n",t,c[R],d);
//			printf("right: %d nxt=%lld lst=%lld %d t=%lld\n",R,c[R],c[R-1],d,t);
		}
//		printf("tp1: %d %d %d\n",L,R,t);
//		if(!flag||t<0) break;//无法移动了
		flag=0;
		t-=c[R]-c[L];
//		printf("walk: L=%d R=%d \n",c[L],c[R]);
		while(L>=1&&a[L]<=d&&t>=0) 
		{
			d+=a[L],t-=(c[L]-c[L-1]),L--,flag=1;
//			printf("left: t=%d x=%d d=%d\n",t,c[L],d);
//			printf("left: %d %d %d %d t=%d\n",L,c[L-1],c[L],d,t);
		}
		t-=c[R]-c[L];
		if(!flag||t<0) break;  
	}
	return d;
	
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C=read(),T=read(),i,j;
	while(T--)
	{
		n=read(),m=read();
		for(i=1;i<=n;i++) a[i]=read();
		for(i=1;i<=n;i++) c[i]=read();
		c[n+1]=inf;c[0]=-inf;
		for(i=1;i<=m;i++)
		{
			int d=read(),x=read(),t=read();//开始的攻击力，开始位置，时间
			int pos=getpos(x);
//			printf("pos=%d\n",pos);
			if(pos==n+1) 
			{
				
				printf("%lld",d); 
				if(i!=m) printf(" ");
				continue;
			}
			if(t<=1000)
			{
				int ans=run(x,pos,d,t);//位置，攻击力，时间 
				printf("%lld",ans);
				if(i!=m) printf(" ");
			}
//			else if() 
		}
		printf("\n");
	}

	return 0;
//	fclose(stdin);
//	fclose(stdout);
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/

