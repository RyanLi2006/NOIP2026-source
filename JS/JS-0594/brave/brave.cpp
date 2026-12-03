#include <bits/stdc++.h>
using namespace std;
#define int long long
const int siz=5e5+10;
int a[siz],pr[siz],pos[siz],st[siz][20],ts[siz][20],n,m;
void init()
{
	for(int i=1;i<=n;i++)st[i][0]=a[i]+pr[i],ts[i][0]=a[i]-pr[i-1];
	for(int j=1;j<20;j++)for(int i=1;i+(1<<j)-1<=n;i++)
		st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]),ts[i][j]=max(ts[i][j-1],ts[i+(1<<j-1)][j-1]);
}
int askr(int x,int y){int k=__lg(y-x+1);return max(ts[x][k],ts[y-(1<<k)+1][k]);}
int askl(int x,int y){int k=__lg(y-x+1);return max(st[x][k],st[y-(1<<k)+1][k]);}
int read()
{
	char ch=getchar();int x=0,ff=0;
	while(!isdigit(ch)&&ch!='-')ch=getchar();
	if(ch=='-')ff=1,ch=getchar();
	while(isdigit(ch))x=(x<<3)+(x<<1)+ch-'0',ch=getchar();
	return (ff?-x:x);
}
void write(int x,int sh=1)
{
	if(!sh&&!x)return;
	write(x/10,0);
	putchar(x%10+'0');
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int _=read(),t=read();
	for(int h=1;h<=t;h++)
	{
		n=read(),m=read();
		for(int i=1;i<=n;i++)a[i]=read(),pr[i]=pr[i-1]+a[i];pos[n+1]=2e9;
		for(int i=1;i<=n;i++)pos[i]=read();
		init();
		// if(h==1588)
		// {
		// 	cerr<<n<<' '<<m<<'\n';
		// 	for(int i=1;i<=n;i++)cerr<<a[i]<<' ';cerr<<'\n';
		// 	for(int i=1;i<=n;i++)cerr<<pos[i]<<' ';cerr<<'\n';	
		// }
		while(m--)
		{
			int va=read(),ss=read(),ti=read();
		//	if(h==1588)cerr<<va<<' '<<ss<<' '<<ti<<'\n';
			int fw=upper_bound(pos+1,pos+n+2,ss)-pos;
			int ll=fw,rr=fw-1,ban=0;ti-=pos[fw]-ss;//cerr<<"@@@ "<<ti<<'\n';
			if(ti<0||ss>pos[n]){write(va),putchar(' ');continue;}
			int di=1;
			while(ban<=2&&ti>=0)
			{
				if(di==0)
				{
					di^=1;
					if(a[ll-1]>va+pr[rr]-pr[ll-1]){ban++,ti-=pos[rr+1]-pos[ll-1];continue;}
					int l=1,r=ll-1,stp=0;
					while(l<=r)
					{
						int mid=(l+r)/2;
						if(askl(mid,ll-1)<=va+pr[rr])r=mid-1;
						else l=mid+1,stp=mid;
					}
					if(pos[ll-1]-pos[max(stp,1ll)]>ti)
					{
						int fnwz=upper_bound(pos+1,pos+ll,pos[ll-1]-ti-1)-pos;
						ll=fnwz;break;
					}
					if(!stp){ll=1;break;}
					ti-=pos[ll-1]-pos[stp],ll=stp+1;
					if(rr==n||ti<pos[rr+1]-pos[ll-1])break;
					ti-=pos[rr+1]-pos[ll-1];
				}
				else
				{
					di^=1;//cerr<<"@@@ "<<a[rr+1]<<' '<<pr[rr]-pr[ll-1]<<' '<<va<<'\n';
					if(a[rr+1]>va+pr[rr]-pr[ll-1]){ban++,ti-=pos[rr+1]-pos[ll-1];continue;}
					int l=rr+1,r=n,stp=n+1;
					while(l<=r)
					{
						int mid=(l+r)/2;
						if(askr(rr+1,mid)<=va-pr[ll-1])l=mid+1;
						else r=mid-1,stp=mid;
					}
				//	cerr<<"@@@ "<<stp<<'\n';
					if(pos[min(stp,n)]-pos[rr+1]>ti)
					{
						int fnwz=upper_bound(pos+rr+1,pos+n+2,pos[rr+1]+ti)-pos-1;
						rr=fnwz;break;
					}
					if(stp==n+1){rr=n;break;}
					ti-=pos[stp]-pos[rr+1],rr=stp-1;
					if(ll==1||ti<pos[rr+1]-pos[ll-1])break;
					ti-=pos[rr+1]-pos[ll-1];
				}
			}
			write(va+pr[rr]-pr[ll-1]),putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
//give 100pts pls.....
//how 1log....