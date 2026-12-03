#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long n,q;
long long a[500009];
long long x[1100000];
long long qian[500009];
long long hou[500009];
long long qq[500009];//xinshuzu1 congqianwanghou
long long bb[500009];//xinshuzu2 conghouwangqian
long long st_1[500009][21];
long long st_2[500009][21];
long long inf = 10000000000000000;
long long res[500009];
struct qu
{
	long long b,y,r,ind;
};
qu ques[500009];
bool cmp(qu xx,qu yy)
{
	return xx.y<yy.y;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(long long mk = 1;mk<=t;mk++)
	{
		cin >> n >> q;
	//	memset(qian,0,sizeof(qian));
	//	memset(hou,0,sizeof(hou));
	//	memset(st_1,0,sizeof(st_1));
	//	memset(st_2,0,sizeof(st_2));
	//	memset(qq,0,sizeof(qq));
	//	memset(bb,0,sizeof(bb));
		for(long long i = 1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			qian[i] = a[i];
			qian[i]+=qian[i-1];
		}
		for(long long i = 1;i<=n;i++)
		{
			scanf("%lld",&x[i]);
		}
		hou[n+1] = 0;
		for(long long i = n;i>=1;i--)
		{
			hou[i] = a[i];
			hou[i]+=hou[i+1];
		}
		for(long long i = 1;i<=n;i++)
		{
			qq[i] = a[i];
			qq[i]-= qian[i-1];
		}
		for(long long i = n;i>=1;i--)
		{
			bb[i] = a[i];
			bb[i]-=hou[i+1];
		}
		for(long long i = 1;i<=n;i++)
		{
			st_1[i][0] = qq[i];
			st_2[i][0] = bb[i];
		}
		for(long long j = 1;j<=20;j++)
		{
			for(long long i = 1;i<=n;i++)
			{
				st_1[i][j] = max(st_1[i][j-1],st_1[i+(1<<(j-1))][j-1]);
			}
		}
		for(long long j = 1;j<=20;j++)
		{
			for(long long i = 1;i<=n;i++)
			{
				st_2[i][j] = max(st_2[i][j-1],st_2[max(i-(1<<(j-1)),(long long)1)][j-1]);
			}
		}
		for(long long i = 1;i<=q;i++)
		{
			scanf("%lld%lld%lld",&ques[i].b,&ques[i].y,&ques[i].r);
			ques[i].ind = i;
		}
		sort(ques+1,ques+1+q,cmp);
		for(long long i = 1;i<=q;i++)
		{
			long long tm = ques[i].r;
			long long st = ques[i].y;
			long long l = 0;
			long long r = 0;
			long long now = 1;
			long long las = 1;
			long long dam = ques[i].b;
			while(x[now]<st&&now<=n)
			{
				now++;
			}
			l = now-1;
			r = now;
			las = now-1;
			if(x[r]-st>tm||r == n+1)
			{
				res[ques[i].ind] = dam;
				continue;
			}
			tm-=x[r]-st;
			while(tm>=0)
			{
				bool flag = 1;
				for(long long j = 20;j>=0;j--)
				{
					if(st_1[now][j]<=dam-qian[now-1]&&x[now+(1<<j)]-x[r]<=tm&&now+(1<<j)<=n)
					{
						now+=(1<<j);
						flag = 0;
					}
				}
				tm-=x[now]-x[r];
				if(st_1[now][0]<=dam-qian[now-1])
				{
					dam+=qian[now]-qian[r-1];
					if(now == n)
					{
						break;
					}
				}
				else{
					dam+=qian[now-1]-qian[r-1];
				}
				r = now;
				if(x[now]-x[l]>tm)
				{
					break;
				}
				tm-=x[now]-x[l];
				now = l;
				for(long long j =  20;j>=0;j--)
				{
					if(st_2[now][j]<=dam-hou[now+1]&&now-(1<<j)>=1&&x[l]-x[now-(1<<j)]<=tm)
					{
						now-=(1<<j);
						flag = 0;
					}
				}
				tm-=x[l]-x[now];
				if(st_2[now][0]<=dam-hou[now+1])
				{
					dam+=hou[now]-hou[l+1];
					if(now == 1)
					{
						break;
					}
				}
				else{
					dam+=hou[now+1]-hou[l+1];
				}
				l = now;
				if(x[r]-x[now]>tm)
				{
					break;
				}
				tm-=x[r]-x[now];
				now = r;
				if(flag)
				{
					break;
				}
			}
			res[ques[i].ind] = dam;
			now = las;
		}
		for(long long i = 1;i<=q;i++)
		{
			printf("%lld ",res[i]);
		}
		cout << endl;
	}
	return 0;
}
