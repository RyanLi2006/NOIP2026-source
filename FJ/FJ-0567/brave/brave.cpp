#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500100],b[500100],u[500100],mx[21][500100],pre[500100];
long long mmx(long long l,long long r)
{
	long long chang=u[r-l+1];
	return max(mx[chang][l],mx[chang][r-(1<<chang)+1]);
}
main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	u[0]=-1;
	for(long long i=1;i<=500000;i++)
		u[i]=u[i/2]+1;
	for(int aabc=1;aabc<=t;aabc++)
	{
		scanf("%lld%lld",&n,&q);
	//	cout<<q<<endl;
		for(long long i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			pre[i]=pre[i-1]+a[i];
			mx[0][i]=a[i];
		}
		for(long long i=1;i<=n;i++)scanf("%lld",&b[i]);
	//	if(aabc==98)
	///	{
	//		for(int i=1;i<=n;i++)
	//		printf("%lld %lld\n",a[i],b[i]);
	//	}
		for(long long i=1;i<=20;i++)
			for(long long j=1;j+(1<<i)-1<=n;j++)
				mx[i][j]=max(mx[i-1][j],mx[i-1][j+(1<<i-1)]);
		a[n+1]=a[0]=0;
		for(int abc=1;abc<=q;abc++)
		{
			long long li,zuo,time,v=0;
			scanf("%lld%lld%lld",&li,&zuo,&time);
		//	cout<<"-----"<<endl;
		//	if(aabc!=98)continue;
		//	cout<<endl<<abc<<"---"<<endl;
		//	cout<<li<<" "<<zuo<<" "<<time<<endl;
			for(long long i=20;i>=0;i--)
			if(v+(1<<i)<=n)
			{
			//	cout<<b[v+(1<<i)]<<" "<<zuo<<" "<<v<<" ";
				if(zuo>b[v+(1<<i)])
					v=v+(1<<i);
		//		cout<<v<<endl;
			}
			v++;
		//	cout<<v<<" "<<"**"<<endl;
			if(v==n+1)
			{
				printf("%lld ",li);
				continue;
			}
			time-=(b[v]-zuo);
			if(time<0)
			{
				printf("%lld ",li);
				continue;
			}
			long long ll=v,rr=v-1,ci=0;
			bool fang=1,ji=1;
			if(a[v]<=li)
			{
				li+=a[v];
				rr=v;
			}
			else
			{
				fang=false;
			}
		//	cout<<time<<endl;
			while(ji)
			{
				ci++;
				if(li<a[ll-1]&&li<a[rr+1])break;
				if(fang&&rr==n)
				{
					break;
				}
				if(!fang&&ll==1)
				{
					break;
				}
				long long l,r;
				if(fang)
				{
					l=rr+1;
					r=rr+1;
					time-=abs(b[v]-b[rr]);
					v=rr;
					if(time<0)
					{
						break;
					}
					if(a[rr+1]>li)
					{
						fang=false;
						time-=2*abs(b[v]-b[rr+1]);
						continue;
					}
				//	cout<<ci<<" "<<time<<endl;
					for(long long i=20;i>=0;i--)
					if(r+(1<<i)<=n)
					{
						if(mmx(l,r+(1<<i))<=li&&time-abs(b[v]-b[r+(1<<i)])>=0)
						{
							r=r+(1<<i);
						}
					}
					time-=abs(b[v]-b[r]);
					if(time<0)break;
				//	cout<<ci<<" "<<time<<endl;
					li+=pre[r]-pre[l-1];
					rr=r;
					v=r;
					if(a[r+1]>li)
					{
						time-=2*abs(b[v]-b[r+1]);
						fang=false;
					}
				}
				else
				{
					r=ll-1;
					l=ll-1;
					time-=abs(b[v]-b[ll]);
					v=ll;
					if(time<0)
					{
						break;
					}
					if(a[ll-1]>li)
					{
						fang=true;
						time-=2*abs(b[v]-b[ll-1]);
						continue;
					}
					for(long long i=20;i>=0;i--)
					if(l-(1<<i)>=1)
					{
						if(mmx(l-(1<<i),r)<=li&&time-abs(b[v]-b[l-(1<<i)])>=0)
						{
							l=l-(1<<i);
						}
					}
					time-=abs(b[v]-b[l]);
					if(time<0)break;
					li+=pre[r]-pre[l-1];
					ll=l;
					v=l;
					if(a[l-1]>li)
					{
						time-=2*abs(b[v]-b[l-1]);
						fang=true;
					}
				}
				if(fang&&rr==n)
				{
					break;
				}
				if(!fang&&ll==1)
				{
					break;
				}
			}
			printf("%lld ",li);
		}
	//	if(aabc==98)
		printf("\n");
	}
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

*/
