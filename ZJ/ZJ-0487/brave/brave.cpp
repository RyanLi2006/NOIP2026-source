#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[1000010],x[1000010],s[1000010],ns[1000010],cnt,rl,b,y,ti,bo,lx,rx,mid;
long long sl,far;
void dfs(long long l,long long r,long long fx,long long st,long long tim,long long now)
{
//	cout<<2<<endl;
	while(tim>=x[r]-now&&fx==1||fx==0&&tim>=now-x[l])
	{
//		cout<<l<<" "<<r<<" "<<fx<<" "<<st<<" "<<tim<<" "<<now<<endl;
		if(fx==1)//向右 
		{
			for(int i=r;i<=n;i++)//做到底 
			{
				ti=abs(x[i]-now);//时间 
				if(st>=a[i]&&tim>=ti&&now!=x[i]) st+=a[i],tim-=ti,now=x[i];//力量提升，时间减少 
				else//换方向，减去时间，更新位置 
				{
					r=i;
					fx=0;
					tim-=ti;
					now=x[i];
					break;
				}
				if(r==n)
				{
					printf("%lld ",st);
					return;
				}
			}
//			cout<<2<<endl;
		}
		else
		{
			for(int i=l;i>=1;i--)
			{
				ti=abs(now-x[i]);
				if(st>=a[i]&&tim>=ti&&now!=x[i]) st+=a[i],tim-=ti,now=x[i];
				else
				{
					l=i;
					fx=1;
					tim-=ti;
					now=x[i];
					break;
				}
				if(l==1)
				{
					printf("%lld ",st);
					return;
				}
			}
//			cout<<2<<endl;
		}
		if(tim<=0||st<a[l]&&st<a[r]) break;
	}
	printf("%lld ",st);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("breve.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(int i=1;i<=t;i++)
	{
		scanf("%lld%lld",&n,&q);
		for(int j=1;j<=n;j++) scanf("%lld",&a[j]),s[j]=s[j-1]+a[j];
		for(int j=1;j<=n;j++) scanf("%lld",&x[j]),x[j]+=1e9;
//		for(int k=1;k<=n;k++)
//		if(sl>=a[k]) sl+=a[k],far=k;
//		else break;
		for(int j=1;j<=q;j++)
		{
			scanf("%lld%lld%lld",&b,&y,&rl);
			y+=1e9;
			if(c>=1&&c<=2||c>=4&&c<=9||c==0)
			{
				if(y>x[n])
				{
					printf("%lld\n",b);
					continue;
				}
				for(int k=1;k<=n;k++)
				{
					if(y<x[1])
					{
						dfs(0,1,1,b,rl,y);
						break;
					}
					if(x[k]<y)
					{
						dfs(k,k+1,1,b,rl,y);//左边第一个，右边第一个，方向，力量，时间，位置 
						break;
					}
				}
			}
//			if(c>=15&&c<=17||c==0)
//			{
//				cout<<sl<<endl;
//				lx=0;rx=far;
//				while(lx<=rx)
//				{
//					mid=(lx+rx)>>1;
//					if(x[mid]-y<=rl) lx=mid+1;
//					else rx=mid-1;
//				}
//				cout<<far<<" "<<s[rx]<<"\n";
//				printf("%lld\n",s[rx]);
//			}
		}
		for(int j=1;j<=n;j++)
		{
			a[j]=0;
			x[j]=0;
			s[j]=0;
		}
	}
	return 0;
}
