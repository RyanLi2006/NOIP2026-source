#include<bits/stdc++.h>
#define int long long
using namespace std;
int read()
{
	int x=0,w=1;
	char ch=0;
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*w;
}
void write(int x)
{
	if(x<0)
	{
		x=-x;
		putchar('-');
	}
	if(x>=10) write(x/10);
	putchar((x%10)^48);
}
const int N=500005,inf=(1ull<<62)-1;
int n,q,a[N],x[N],dist[N];
bitset<N> dead;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read();int T=read();
	while(T--)
	{
		n=read(),q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) dist[i]=x[i]=read();
		dist[0]=-inf;
		dist[n+1]=inf;
		int m=n;
		while(q--)
		{
			int b=read(),y=read(),r=read(),turn=1;
			dead.reset();
			const int be=lower_bound(dist+1,dist+m+1,y)-dist;
			r-=dist[be]-y;
			y=be;
			while(r>=0)
			{
				if(turn==1)
				{
					if(dead[y]||b>=a[y])
					{
						if(!dead[y]) dead[y]=1,b+=a[y];
						r-=dist[y+1]-dist[y];
						y++;
					}
					else
					{
						r-=dist[y]-dist[y-1];
						turn=-1;
						y--;
					}
				}
				else
				{
					if(dead[y]||b>=a[y])
					{
						if(!dead[y]) dead[y]=1,b+=a[y];
						r-=dist[y]-dist[y-1];
						y--;
					}
					else
					{
						r-=dist[y+1]-dist[y];
						y++;
						turn=1;
					}
				}
			}
			write(b);
			putchar(' ');
		}
		putchar('\n');
	} 
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
#include<bits/stdc++.h>
#define int long long
using namespace std;
int read()
{
	int x=0,w=1;
	char ch=0;
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*w;
}
void write(int x)
{
	if(x<0)
	{
		x=-x;
		putchar('-');
	}
	if(x>=10) write(x/10);
	putchar((x%10)^48);
}
const int N=500005,inf=(1ull<<62)-1;
int n,q,a[N],x[N],dist[N],s[N],rs[N],st[N][20],rst[N][20],lgn;
int rmq(int l,int r)
{
	if(l>r) return -inf;
	const int k=__lg(r-l+1);
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
int rrmq(int l,int r)
{
	if(l>r) return -inf;
	const int k=__lg(r-l+1);
	return max(rst[l][k],rst[r-(1<<k)+1][k]);
}
signed main()
{
	freopen("brave.in","r",stdin);
	//freopen("brave.out","w",stdout);
	read();int T=read();
	while(T--)
	{
		n=read(),q=read();
		lgn=__lg(n);
		s[0]=rs[n+1]=0;
		for(int i=1;i<=n;i++) 
		{
			a[i]=read(),s[i]=s[i-1]+a[i];
			st[i][0]=a[i]-s[i-1];
			rst[i][0]=a[i]-s[i+1];
		}
		for(int i=n;i>=1;i--) rs[i]=rs[i+1]+a[i];
		for(int k=1;k<=lgn;k++)
		{
			for(int i=1;i+(1<<k)-1<=n;i++) 
			{
				st[i][k]=max(st[i][k-1],st[i+(1<<k-1)][k-1]);
				rst[i][k]=max(rst[i][k-1],rst[i+(1<<k-1)][k-1]);
			}
		}
		for(int i=1;i<=n;i++) dist[i]=x[i]=read();
		int m=n;
		dist[m+1]=x[m]+1;
		dist[0]=x[0]-1;
		while(q--)
		{
			int b=read(),y=read(),r=read(),turn=1,kl=lower_bound(dist,dist+m+2,y)-dist+1,kr=upper_bound(dist,dist+m+2,y)-dist-1;
			while(r>0)
			{
				if(turn==1)
				{
					int be=lower_bound(dist,dist+m+2,y)-dist,en=upper_bound(dist,dist+m+2,y+r)-dist-1;
					int _l=be,_r=en,ans=-1;
					printf("\nbe:%d en:%d kl:%d kr:%d b:%d y:%d r:%d turn:%d\n",be,en,kl,kr,b,y,r,turn);
					while(_l<=_r)
					{
						const int mid=_l+_r>>1;
						if(b-s[y-1]>=rmq(max(be,kr+1),mid)) _l=mid+1,ans=mid;
						else _r=mid-1;
					}
					b+=max(s[ans]-s[max(be,kr+1)-1],0ll);
					r-=max(dist[ans]-dist[be-1],0ll);
					y=dist[ans];
					kr=max(kr,ans);
					printf("b:%d y:%d r:%d turn:%d ans:%d\n",b,y,r,turn,ans);
					if(ans==m+1) break;
					if(ans+1<=en) r-=dist[ans+1]-dist[ans],turn*=-1;
				}
				else
				{
					int be=upper_bound(dist,dist+m+2,y)-dist-1,en=lower_bound(dist,dist+m+2,y-r)-dist;
					int _l=en,_r=be,ans=-1;
					printf("\nbe:%d en:%d kl:%d kr:%d b:%d y:%d r:%d turn:%d\n",be,en,kl,kr,b,y,r,turn);
					while(_l<=_r)
					{
						const int mid=_l+_r>>1;
						if(b-rs[y+1]>=rrmq(mid,min(be,kl-1))) _r=mid-1,ans=mid;
						else _l=mid+1;
					}
					b+=max(rs[ans]-rs[min(be,kl-1)+1],0ll);
					r-=max(dist[be+1]-dist[ans],0ll);
					y=dist[ans];
					kl=min(kl,ans);
					printf("b:%d y:%d r:%d turn:%d ans:%d\n",b,y,r,turn,ans);
					if(ans==0) break;
					if(ans-1>=en) r-=dist[ans]-dist[ans-1],turn*=-1;
				}
			}
			write(b);
			putchar(' ');
		}
		putchar('\n');
	} 
	fclose(stdin);
	fclose(stdout);
	return 0;
}
*/
