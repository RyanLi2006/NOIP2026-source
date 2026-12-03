#include<bits/stdc++.h>
using namespace std;
const long long N=5e5+11;
long long c[N],maxx[N*4][2],sum[N],x[N],n,summ[N],chh[N],yy[N],rtt[N];
inline void pushup(long long k)
{
	maxx[k][0]=max(maxx[k*2][0],maxx[k*2+1][0]);
	maxx[k][1]=max(maxx[k*2][1],maxx[k*2+1][1]);
	return;
}
inline void build(long long k,long long l,long long r)
{
	if(l==r)
	{
		maxx[k][1]=c[l]-sum[l-1];
		maxx[k][0]=c[l]-summ[l+1];
		return;
	}
	long long mid;
	mid=(l+r)>>1;
	build(k*2,l,mid),build(k*2+1,mid+1,r);
	pushup(k);
	return;
}
inline long long cx(long long k,long long l,long long r,long long s,long long t,long long x,long long z)
{
	long long mid,ans;
	mid=(l+r)>>1;
	if(z==1)
	{
		if(l==r)
			return l-(maxx[k][z]>x?1:0);
		ans=min(r,t);
		if(s<=mid && maxx[k*2][z]>x)
			ans=cx(k*2,l,mid,s,t,x,z);
		if(ans>=mid && maxx[k*2+1][z]<=x)
			return min(r,t);
		if(mid<t && maxx[k*2+1][z]>x && ans>=mid)
			ans=min(ans,cx(k*2+1,mid+1,r,s,t,x,z));
		return ans;
	}
	else
	{
		if(l==r)
			return r+(maxx[k][z]>x?1:0);
		ans=max(l,s);
		if(mid<t && maxx[k*2+1][z]>x)
			ans=cx(k*2+1,mid+1,r,s,t,x,z);
		if(ans<=mid+1 && maxx[k*2][z]<=x)
		{
//			cout<<"hehe "<<l<<' '<<r<<' '<<s<<' '<<t<<' '<<maxx[k*2][z]<<' '<<x<<endl;
			return max(l,s);
		}
		if(s<=mid && maxx[k*2][z]>x && ans<=mid+1)
			ans=max(ans,cx(k*2,l,mid,s,t,x,z));
		return ans;
	}
}
inline long long ef(long long y)
{
	long long l=1,r=n,mid,dan=0;
	while(l<=r)
	{
		mid=(l+r)>>1;
		if(x[mid]<=y)
			l=mid+1,dan=mid;
		else
			r=mid-1;
	}
	return dan;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long id,T,q,ch,y,rt,l,r,k,d,dan;
	cin>>id>>T;
	while(T--)
	{
		scanf("%lld%lld",&n,&q);
		for(long long i=1; i<=n; i++)
			scanf("%lld",&c[i]),sum[i]=sum[i-1]+c[i];
		summ[n+1]=0;
		for(long long i=n; i>=1; i--)
			summ[i]=summ[i+1]+c[i];
//		for(int i=1; i<=n; i++)
//			cout<<summ[i]<<' ';
//		cout<<endl;
		for(long long i=1; i<=n; i++)
			scanf("%lld",&x[i]);
		build(1,1,n);
		for(long long i=1; i<=q; i++)
			scanf("%lld%lld%lld",&chh[i],&yy[i],&rtt[i]);
//		cout<<"---- ";
		for(long long i=1; i<=q; i++)
		{
			ch=chh[i],y=yy[i],rt=rtt[i];
//			scanf("%lld%lld%lld",&ch,&y,&rt);
			r=ef(y),l=r+1;
			dan=r;
//			cout<<"zh1 "<<l<<endl;
			k=0;
			while(1)
			{
				if(ch<c[l] && ch<c[r])
				{
					printf("%lld ",ch);
					break;
				}
//				cout<<k<<' '<<rt<<endl;
				k=k^1;
				if(k==1)
				{
					if(l>n)
					{
						printf("%lld ",ch);
						break;
					}
//					if(l>n)
//						break;
					d=cx(1,1,n,l,n,ch-sum[dan],k);//l-1  r
//					cout<<"hhh+"<<d<<endl;
					if(d==n || x[d+1]-y>=rt)
					{
//						cout<<"hh\n";
						y=y+rt;
						d=ef(y);
						if(d>=l)
						{
							d=cx(1,1,n,l,d,ch-sum[dan],k);
							ch+=sum[d]-sum[l-1];
//							ch+=sum[d]-sum[l-1];
						}
						printf("%lld ",ch);
						break;
					}
					rt=rt-(x[d+1]-y);
					y=x[d+1];
					ch+=sum[d]-sum[l-1];
					l=d+1;
				}
				else
				{
					if(r<1)
					{
						printf("%lld ",ch);
						break;
					}
//					cout<<"bk "<<ch<<endl;
//					cout<<"kuku "<<r<<' '<<l<<endl;
					d=cx(1,1,n,1,r,ch-summ[dan+1],k);
					if(d==1 || y-x[d-1]>=rt)
					{
						y=y-rt;
						d=ef(y);
						if(x[d]<y)
							d++;
						if(d<=r)
						{
							d=cx(1,1,n,d,r,ch-summ[dan+1],k);
							ch+=sum[r]-sum[d-1];
//							ch+=sum[r]-sum[d-1];
						}
						printf("%lld ",ch);
						break;
					}
					rt=rt-(y-x[d-1]);
					y=x[d-1];
					ch+=sum[r]-sum[d-1];
//					ch+=summ[d]-summ[r+1];
					r=d-1;
				}
			}
		}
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


0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000



0 1
6 6
8 1 2 8 1 1
-6 -4 -2 0 2 4
4 -3 1
4 -3 1
4 -3 2
3 -3 1000
4 -3 1000
5 -3 1000

0 1
6 2
8 1 2 8 1 1
-6 -4 -2 0 2 4
3 -3 1000
4 -3 1000


红温了
暴力来不及打了
还是没调出来
这大样里只知道错了找不到哪个错了啊。。
对比了两页看不出来
12：20

我想想还是继续调吧
暴力打了没意义了 


还是没有调出来
调不完的错误
这就是我5年oi的结局了吧
还是没有拿到省一
哈哈
我到底差在哪了
每一次都是有那个水平拿不到
哈哈 

暴力是对的 

*/
