# include <cstdio>
# define int long long
using namespace std;
int cid,T,n,Q,a[600007],b[600007],qz[600007],st1[600007][22],st2[600007][22],lg[600007];
int max(int x,int y){return x>y?x:y;}
int get_ef(int x)
{
	int l=1,r=n,wz=0;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(b[mid]<=x) l=mid+1,wz=mid;
		else r=mid-1;
	}
	return wz;
}
int get1(int l,int r)
{
	int j=lg[r-l+1];
	int p=1<<j;
	return max(st1[l][j],st1[r-p+1][j]);
}
int get_wz1(int x,int y)
{
	int l=x,r=n,wz=n+1;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(get1(x,mid)>y) r=mid-1,wz=mid;
		else l=mid+1;
	}
	return wz;
}
int get2(int l,int r)
{
	int j=lg[r-l+1];
	int p=1<<j;
	return max(st2[l][j],st2[r-p+1][j]);
}
int get_wz2(int x,int y)
{
	int l=1,r=x,wz=0;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(get2(mid,x)>y) l=mid+1,wz=mid;
		else r=mid-1;
	}
	return wz;
}
int read()
{
	char ch=' ';
	while(ch!='-'&&(ch<'0'||ch>'9')) ch=getchar();
	int fu=1,ans=0;
	if(ch=='-') fu*=-1,ch=getchar();
	while(ch>='0'&&ch<='9') ans=ans*10+ch-'0',ch=getchar();
	return ans*fu;
}
void write(int x)
{
	char sc[72];
	int sc1=0;
	while(x)
	{
		sc[++sc1]=x%10+'0';
		x/=10;
	}
	for(int i=sc1;i>=1;i--) putchar(sc[i]);
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&cid,&T);
	for(int i=2;i<=600000;i++) lg[i]=lg[i/2]+1;
	int cq=0;
	for(int happy=1;happy<=T;happy++)
	{
		n=read(),Q=read();
		cq+=Q;
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) b[i]=read();
		/*if(happy==222)
		{
			printf("%lld %lld\n",n,Q);
			for(int i=1;i<=n;i++) printf("%lld ",a[i]);
			printf("\n");
			for(int i=1;i<=n;i++) printf("%lld ",b[i]);
			printf("\n");
		}*/
		for(int i=1;i<=n;i++) qz[i]=qz[i-1]+a[i];
		for(int i=1;i<=n;i++) st1[i][0]=a[i]-qz[i-1];
		for(int j=1;j<=19;j++)
		{
			int p=1<<j;
			for(int i=1;i<=n-p+1;i++) st1[i][j]=max(st1[i][j-1],st1[i+p/2][j-1]);
		}
		for(int i=1;i<=n;i++) st2[i][0]=a[i]+qz[i];
		for(int j=1;j<=19;j++)
		{
			int p=1<<j;
			for(int i=1;i<=n-p+1;i++) st2[i][j]=max(st2[i][j-1],st2[i+p/2][j-1]);
		}
		for(int sad=1;sad<=Q;sad++)
		{
			int x=read(),y=read(),z=read();
			//if(happy==222) printf("%lld %lld %lld\n",x,y,z);
			//continue;
			int p=get_ef(y),fx=1,cc=0,ans=0,l=p,r=p+1,dyb=0;
			while(z>0)
			{
				//printf("z=%lld %lld %lld %lld %lld %lld\n",z,y,p,fx,b[p+1],cc);
				if(cc>=2) break;
				if(p==n&&fx==1) break;
				if(p==1&&fx==0) break;
				if(fx==1)
				{
					int wz=get_wz1(r,x-qz[p]-ans);
					//printf("p=%lld wz=%lld\n",p,wz);
					r=wz;
					if(qz[wz-1]-qz[p]==ans) cc++;
					else cc=0;
					//printf("%lld %lld\n",z,b[wz]-y);
					if(wz<=n&&z>=b[wz]-y)
					{
						z-=b[wz]-y;
						//printf("%lld\n",qz[wz-1]-qz[p]);
						x+=qz[wz-1]-qz[p]-ans;
						//printf("x=%lld\n",x);
						ans=qz[wz-1]-qz[p];
						y=b[wz];
						p=wz;
						fx=0;
						if(wz>p&&dyb==0) l--;
					}
					else
					{
						int q=get_ef(y+z);
						//printf("q=%lld r=%lld\n",q,r);
						if(qz[q]-qz[p]>ans) x+=qz[q]-qz[p]-ans;
						break;
					}
				}
				else
				{
					int wz=get_wz2(l,qz[p-1]+x-ans);
					//printf("%lld /lld\n",a[1]+qz[1],qz[p-1]+x);
					//printf("p=%lld wz=%lld\n",p,wz);
					l=wz;
					if(qz[p-1]-qz[wz]==ans) cc++;
					else cc=0;
					//printf("p=%lld wz=%lld %lld %lld %lld\n",p,wz,qz[p-1]-qz[wz],ans,y-b[wz]);
					if(wz>0&&z>=y-b[wz])
					{
						z-=y-b[wz];
						y=b[wz];
						x+=qz[p-1]-qz[wz]-ans;
						ans=qz[p-1]-qz[wz];
						p=wz;
						fx=1;
					}
					else
					{
						int q=get_ef(y-z-1);
						if(qz[p-1]-qz[q]>ans) x+=qz[p-1]-qz[q]-ans;
						break;
					}
				}
				dyb=1;
			}
			write(x),putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
