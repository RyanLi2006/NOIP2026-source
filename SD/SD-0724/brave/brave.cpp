#include<bits/stdc++.h>
using namespace std;
#define N 500010
#define LL long long
int c,T,n,q,a[N];
LL s1[N],s2[N],pos[N],st1[N][20],st2[N][20];
inline LL ask1(int l,int r){
	const int t=__lg(r-l+1);
	return max(st1[l][t],st1[r-(1<<t)+1][t]);
}
inline LL ask2(int l,int r){
	const int t=__lg(r-l+1);
	return max(st2[l][t],st2[r-(1<<t)+1][t]);
}
inline LL read()
{
	LL x=0,f=1;
	char c=getchar();
	while(!isdigit(c))
		f=(c=='-')?-1:f,c=getchar();
	while(isdigit(c))
		x=(x<<3)+(x<<1)+c-'0',c=getchar();;
	return x*f;
}
inline void solve()
{
	n=read(),q=read();
	for(int i=1;i<=n;++i) a[i]=read();
	for(int i=1;i<=n;++i) pos[i]=read();
	for(int i=1;i<=n;++i) s1[i]=s1[i-1]+a[i],st1[i][0]=a[i]-s1[i-1];
	for(int i=n;i>=1;--i) s2[i]=s2[i+1]+a[i],st2[i][0]=a[i]-s2[i+1];
	for(int i=1;i<=__lg(n);++i)
		for(int j=1;j+(1<<i)-1<=n;++j)
			{
				st1[j][i]=max(st1[j][i-1],st1[j+(1<<(i-1))][i-1]);
				st2[j][i]=max(st2[j][i-1],st2[j+(1<<(i-1))][i-1]);
			}
	pos[0]=-4e18,pos[n+1]=4e18;
	while(q--)
	{
		LL val=read(),now=read(),tim=read();
		int rd=upper_bound(pos+1,pos+1+n,now)-pos,ld=rd-1,f=0,flag=0;
		while(1)
		{
			if(!f)
			{
				if(pos[rd]-now>tim) break;
				tim-=pos[rd]-now,now=pos[rd];
				int l=rd,r=n,res=-1;
				while(l<=r)
				{
					int mid=(l+r)>>1;
					if(pos[mid]-now<=tim&&ask1(rd,mid)<=val-s1[rd-1])
						l=mid+1,res=mid;
					else r=mid-1; 
				}
				if(res==-1) ++flag;
				else
				{
					val+=s1[res]-s1[rd-1];
					tim-=pos[res]-now,now=pos[res];
					if(res==n) break;
					if(pos[res+1]-now>tim) break;
					tim-=pos[res+1]-now,now=pos[res+1],rd=res+1;
				}
			}
			else
			{
				if(now-pos[ld]>tim) break;
				tim-=now-pos[ld],now=pos[ld];
				int l=1,r=ld,res=-1;
				while(l<=r)
				{
					int mid=(l+r)>>1;
					if(now-pos[mid]<=tim&&ask2(mid,ld)<=val-s2[ld+1])
						r=mid-1,res=mid;
					else l=mid+1;
				}
				if(res==-1) ++flag;
				else
				{
					val+=s2[res]-s2[ld+1];
					tim-=now-pos[res],now=pos[res];
					if(res==1) break;
					if(now-pos[res-1]>tim) break;
					tim-=now-pos[res-1],now=pos[res-1],ld=res-1;
				}
			}
			if(flag==2) break;
			f=1-f;
		}
		printf("%lld ",val);
	}
	for(int i=1;i<=n;++i) s1[i]=s2[i]=0;
	printf("\n");
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--)
		solve();
	return 0;
}
