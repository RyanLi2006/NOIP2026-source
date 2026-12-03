//T2 [88,100]pts 6266bits 
#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
const int N=5e5+10;
int a[N],x[N],n2[N],nxt[N],lst[N];
long long st[35][N],st2[35][N],aa2[N],aa[N];
inline long long qmax(int l,int r)
{
	int s=n2[r-l+1];
	return max(st[s][l],st[s][r-(1<<s)+1]);
}
inline long long qmax2(int l,int r)
{
	int s=n2[r-l+1];
	return max(st2[s][l],st2[s][r-(1<<s)+1]);
}
inline bool chk(long long b,int l,int r)
{
	return qmax(l,r)+aa[l-1]<=b;
}
inline bool chk2(long long b,int l,int r)
{
	return qmax2(l,r)+aa2[r+1]<=b;
}
long long read()
{
	int f=1;
	long long x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')
		{
			f=-1;
		}
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=(x<<3)+(x<<1)+ch-'0';
		ch=getchar();
	}
	return x*f;
}
inline void print(long long x)
{
	if(x>=0&&x<=9)
	{
		putchar(x+'0');
		return;
	}
	if(x>0)
	{
		print(x/10);
	}
	putchar(x%10+'0');
}
const int S=-1;
int main()
{
//	print(78);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	int tot=0;
	while(T--)
	{
		tot++;
//		cerr<<T<<endl;
		int n,q;
		scanf("%d%d",&n,&q);
	//	if(tot==S)
	//	{
	//		cerr<<n<<' '<<q<<endl;
	//	}
		n2[0]=-1;
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
	//	if(tot==S)
	//	{
	//		cerr<<a[i]<<" ";
	//	}			
			aa[i]=aa[i-1]+a[i];
			n2[i]=n2[i/2]+1;
		}
	//	if(tot==S)
	//	{
		//	cerr<<endl;
	//	}
		aa2[n+1]=0;
		for(int i=n;i>=1;i--)
		{
			aa2[i]=aa2[i+1]+a[i];
		}
		for(int i=1;i<=n;i++)
		{
			x[i]=read();
	//	if(tot==S)
	//	{
	//		cerr<<x[i]<<" ";
	//	}
			st[0][i]=a[i]-aa[i-1];
			st2[0][i]=a[i]-aa2[i+1];
		}
	//	if(tot==S)
	//	{
	//		cerr<<endl;
	//	}
		for(int j=1;j<=30;j++)
		{
			for(int i=1;i+(1<<j)-1<=n;i++)
			{
				st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
				st2[j][i]=max(st2[j-1][i],st2[j-1][i+(1<<(j-1))]);
			}
		}
		for(int i=1;i<=n;i++)
		{
			int l=i,r=n,ans=-1;
			while(l<=r)
			{
				int m=(l+r)/2;
				if(chk(a[i],i,m))
				{
					ans=m;
					l=m+1;
				}else
				{
					r=m-1;
				}
			}
		//	if(tot==S)
		//	{
		//		cerr<<"*"<<chk(3,2,3)<<endl;
		//	}
			nxt[i]=ans+1;
		}
		for(int i=1;i<=n;i++)
		{
			int l=1,r=i,ans=-1;
			while(l<=r)
			{
				int m=(l+r)/2;
				if(chk2(a[i],m,i))
				{
					ans=m;
					r=m-1;
				}else
				{
					l=m+1;
				}
			
			}
			lst[i]=ans-1;
		}
		while(q--)
		{
			int y,v;
			long long b,w;
			b=read();
			y=read();
			w=read();
	//	if(tot==S)
	//	{
	//		cerr<<b<<" "<<y<<" "<<w<<endl;
	//	}
			v=y;
			y=lower_bound(x+1,x+n+1,y)-x;
			int f=1;
			int yy=y-1;
			while(1)
			{
	//			if(tot==S)
	//		cerr<<"*"<<aa[3]<<" "<<aa[1]<<" "<<y<<" "<<yy<<" "<<b<<" "<<w<<" "<<v<<" "<<aa[2]<<endl;
				if(y!=n+1&&yy!=0&&a[y]>b&&a[yy]>b)
				{
					break;
				}
				if(f==1)
				{
					if(y==n+1||x[y]-v>w)
					{
						break;
					}
					if(a[y]>b)
					{
						f=-1;
						w-=x[y]-v;
						v=x[y];
						continue;
					}
					bool flag=0;
					int oly=y;
					long long olw=w,olb=b,olv=v;
					bool FLAG=0; 
					while(y<=n)
					{
						int lsty=y;
						if(FLAG)
						{
							y=nxt[y-1];
						}else
						{
							y=nxt[y];
						}	
						if(y>n)
						{
							flag=1;
							break;
						}
						if(!chk(b,lsty,y))
						{
							y--;
							w-=x[y+1]-v;
							if(w<0)
							{
								flag=1;
								break;
							}
							v=x[y+1];
							b+=aa[y]-aa[lsty-1];
							f=-1;
							y++;							
							break;
						}
						w-=x[y]-v;
						if(w<0)
						{
							flag=1;
							break;
						}
						v=x[y];
						b+=aa[y]-aa[lsty-1];
						y++;
						FLAG=1;
					} 
					if(flag)
					{
						y=oly;
						w=olw;
						b=olb;
						v=olv;
						int l=y,r=n,ans=-1;
						while(l<=r)
						{
							int m=(l+r)/2;
							if(chk(b,y,m)&&x[m]-v<=w)
							{
								ans=m;
								l=m+1;
							}else
							{
								r=m-1;
							}
						}
						if(ans==-1)
						{
							f=-1;
							w-=x[y]-v;
							v=x[y];
						}else if(ans==n)
						{
							b+=aa[n]-aa[y-1];
							break;
						}else
						{
							f=-1;
							w-=x[ans+1]-v;
							b+=aa[ans]-aa[y-1];
							y=ans+1;
							v=x[ans+1];
						}
					}
				}else
				{
					if(yy==0||v-x[yy]>w)
					{
						break;
					}
					if(a[yy]>b)
					{
						f=1;
						w-=v-x[yy];
						v=x[yy];
						continue; 
					}
					bool flag=0;
					int olyy=yy;
					long long olw=w,olb=b,olv=v;
					bool FLAG=0;
					while(yy>=1)
					{
						int lsty=yy;
						if(FLAG)
						{
							yy=lst[yy+1];
						}else
						{
							yy=lst[yy];
						}
						if(yy<=0)
						{
							flag=1;
							break;
						}
						if(!chk2(b,yy,lsty))
						{
							yy++;
							w-=v-x[yy-1];
							if(w<0)
							{
								flag=1;
								break;
							}
							v=x[yy-1];
			//				if(tot==S)
				//			{
				//				cerr<<lsty<<"="<<yy-1<<endl;
				//			}
							b+=aa[lsty]-aa[yy-1];
							f=1;
							yy--;
							break;
						}
						w-=v-x[yy];
						if(w<0)
						{
							flag=1;
							break;
						}
						v=x[yy];
			//				if(tot==S)
			//				{
			//					cerr<<lsty<<" "<<yy-1<<endl;
			//				}
						b+=aa[lsty]-aa[yy-1];
						yy--; 
						FLAG=1;
					} 
					if(flag)
					{
						yy=olyy;
						w=olw;
						b=olb;
						v=olv;
						int l=1,r=yy,ans=-1;
						while(l<=r)
						{
							int m=(l+r)/2;
							if(chk2(b,m,yy)&&v-x[m]<=w)
							{
								ans=m;
								r=m-1;
							}else
							{
								l=m+1;
							}
						}
						if(ans==-1)
						{
							f=1;
							w-=v-x[yy];
							v=x[yy];
						}else if(ans==1)
						{
							b+=aa[yy];
							break;
						}else
						{
							f=1;
							w-=v-x[ans-1];
							b+=aa[yy]-aa[ans-1];
							yy=ans-1;
							v=x[ans-1];
						}		
					}
				}
			}
			if(q!=0)
			{
	//	if(tot==S)
	//	{
	//		cerr<<b<<endl;
	//	}
				print(b);
				putchar(' ');
			}else
			{
	//	if(tot==S)
	//	{
	//		cerr<<b<<endl;
	//	}
				print(b);
			}
		}
		putchar('\n');
	}
	return 0;
}
