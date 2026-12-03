#include <bits/stdc++.h>
#define int long long
using namespace std;
int tot=0;
int Subid,T,n,Q,a[500005],b[500005],sum[500005];
struct node{int sum,val;}tr_l[19][500005],tr_r[19][500005];
node operator + (const node &x,const node &y){return (node){x.sum+y.sum,max(x.val,y.val-x.sum)};};
inline int getnxt(int p,int x)
{
	for(int i=18;i>=0;i--) if(p+(1<<i)-1<=n&&tr_l[i][p].val<=x) x+=tr_l[i][p].sum,p+=(1<<i);
	return p;
}
inline int getlst(int p,int x)
{
	for(int i=18;i>=0;i--) if(p-(1<<i)+1>=1&&tr_r[i][p-(1<<i)+1].val<=x) x+=tr_r[i][p-(1<<i)+1].sum,p-=(1<<i);
	return p;
}
inline void read(int &x)
{
	int f=1;char ch=getchar();x=0;
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') x=x*10+(ch^48),ch=getchar();
	x*=f;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(Subid);read(T);
	while(T--)
	{
		// ++tot;
		// cerr<<":::"<<tot<<endl;
		read(n);read(Q);
		for(int i=1;i<=n;i++) read(a[i]),tr_l[0][i].sum=tr_r[0][i].sum=tr_l[0][i].val=tr_r[0][i].val=a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) read(b[i]);
		for(int j=1;j<19;j++) for(int i=1;i+(1<<j)-1<=n;i++) tr_l[j][i]=tr_l[j-1][i]+tr_l[j-1][i+(1<<j-1)],tr_r[j][i]=tr_r[j-1][i+(1<<j-1)]+tr_r[j-1][i];
		// for(int j=0;j<20;j++) for(int i=1;i+(1<<j)-1<=n;i++) cerr<<"::::"<<i<<' '<<j<<' '<<tr_r[j][i].sum<<' '<<tr_r[j][i].val<<endl;
		a[0]=a[n+1]=1e18;b[0]=-1e18;b[n+1]=1e18;
		while(Q--)
		{
			int x,tim,val,pl,pr,nw=1;
			read(val);read(x);read(tim);
			pr=upper_bound(b+1,b+1+n,x)-b;pl=pr-1;
			while(1)
			{
				// cerr<<":::"<<x<<' '<<pl<<' '<<pr<<' '<<val<<endl;
				if(val<a[pl]&&val<a[pr]) break;
				if(nw)
				{
					int nxt=getnxt(pr,val);
					// cerr<<"???"<<nxt<<endl;
					if(b[nxt]-x>tim)
					{
						int p=upper_bound(b+1,b+1+n,x+tim)-b-1;
						if(p>=pr) val+=sum[p]-sum[pr-1];
						break;
					}
					val+=sum[nxt-1]-sum[pr-1];
					tim-=b[nxt]-x;x=b[nxt];
					pr=nxt;
				}
				else
				{
					int nxt=getlst(pl,val);
					// cerr<<"???"<<nxt<<endl;
					if(x-b[nxt]>tim)
					{
						int p=lower_bound(b+1,b+1+n,x-tim)-b-1;
						// cerr<<":::"<<p<<endl;
						if(p<=pl) val+=sum[pl]-sum[p];
						break;
					}
					val+=sum[pl]-sum[nxt];
					tim-=x-b[nxt];x=b[nxt];
					pl=nxt;
				}
				nw^=1;
			}
			printf("%lld ",val);
		}
		printf("\n");
	}
	return 0;
}