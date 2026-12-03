#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn = 5e5 + 3;
int read()
{
	char g = getchar();
	int ret = 0,f = 1;
	while(!isdigit(g))
	{
		if(g=='-') f = -1;
		g = getchar();
	}
	while(isdigit(g))
	{
		ret = ret * 10 + g - '0';
		g = getchar();
	}
	return ret * f;
}
int outpool[19],lenpool;
void print(int num)
{
	if(num==0)
	{
		putchar('0');
		return;
	}
	lenpool = 0;
	while(num>0)
	{
		outpool[++lenpool] = num%10;
		num /= 10;
	}
	for(int i = lenpool;i>=1;i--)
	{
		putchar('0' + outpool[i]);
	}
	return;
}
//chord 22min
int C,T,n,Q;
int a[maxn];
int x[maxn],sum[maxn];
//brinary tree
struct node{
	int ul,ur,v;
	node()
	{
		ul = 0;
		ur = 0;
		v = 0;
	}
	node(int a,int b,int c)
	{
		ul = a;
		ur = b;
		v = c;
	}
}t[maxn*4];
node merge(node lhs,node rhs)
{
	node ret;
	ret.v = lhs.v + rhs.v;
	if(rhs.ul - lhs.v < lhs.ul)
	{
		ret.ul = lhs.ul;
	}
	else
	{
		ret.ul = rhs.ul - lhs.v;
	}
	if(lhs.ur - rhs.v < rhs.ur)
	{
		ret.ur = rhs.ur;
	}
	else
	{
		ret.ur = lhs.ur - rhs.v;
	}
	return ret;
}
void build(int p,int l,int r)
{
	if(l==r)
	{
		t[p] = node(a[l],a[l],a[l]);
		//printf("%d[%d,%d]:%d %d %d\n",p,l,r,t[p].v,t[p].ul,t[p].ur);
		return;
	}
	int mid = l + r >> 1;
	build(p<<1,l,mid);
	build(p<<1|1,mid+1,r);
	t[p] = merge(t[p<<1],t[p<<1|1]);
	//printf("%d[%d,%d]:%d %d %d\n",p,l,r,t[p].v,t[p].ul,t[p].ur);
	return;
}
int find1(int p,int l,int r,int bg,int ib)
{
	if(r<bg) return r;
	int mid = l + r >> 1;
	if(bg<=l)
	{
		if(ib>=t[p].ul)
		{
			//printf("%d %d\n",ib,t[p].ul);
			//printf("%d[%d,%d]:%d\n",p,l,r,r);
			return r;
		}
		else
		{
			if(l==r)
			{
				//printf("%d %d\n",ib,t[p].ul);
				//printf("%d[%d,%d]:%d\n",p,l,r,r-1);
				return r-1;
			}
			int fl = find1(p<<1,l,mid,bg,ib);
			if(fl==mid)
			{
				int fr = find1(p<<1|1,mid+1,r,bg,ib+t[p<<1].v);
				//printf("%d[%d,%d]:%d\n",p,l,r,fr);
				return fr;
			}
			//printf("%d[%d,%d]:%d\n",p,l,r,fl);
			return fl;
		}
	}
	int fl = find1(p<<1,l,mid,bg,ib);
	if(fl==mid)
	{
		int fr = find1(p<<1|1,mid+1,r,bg,max(0ll,sum[mid]-sum[bg-1])+ib);
		//printf("%d[%d,%d]:%d\n",p,l,r,fr);
		return fr;
	}
	//printf("%d[%d,%d]:%d\n",p,l,r,fl);
	return fl;
}
int find0(int p,int l,int r,int bg,int ib)
{
	if(bg<l) return l;
	int mid = l + r >> 1;
	if(bg>=r)
	{
		if(ib>=t[p].ur)
		{
			//printf("%d %d\n",ib,t[p].ur);
			//printf("%d[%d,%d]:%d\n",p,l,r,l);
			return l;
		}
		else
		{
			if(l==r)
			{
				//printf("%d %d\n",ib,t[p].ur);
				//printf("%d[%d,%d]:%d\n",p,l,r,l+1);
				return l+1;
			}
			int fr = find0(p<<1|1,mid+1,r,bg,ib);
			if(fr==mid+1)
			{
				int fl = find0(p<<1,l,mid,bg,ib+t[p<<1|1].v);
				//printf("%d[%d,%d]:%d\n",p,l,r,fl);
				return fl;
			}
			//printf("%d[%d,%d]:%d\n",p,l,r,fr);
			return fr;
		}
	}
	int fr = find0(p<<1|1,mid+1,r,bg,ib);
	if(fr==mid+1)
	{
		int fl = find0(p<<1,l,mid,bg,max(0ll,sum[bg]-sum[mid])+ib);
		//printf("%d[%d,%d]:%d\n",p,l,r,fl);
		return fl;
	}
	//printf("%d[%d,%d]:%d\n",p,l,r,fr);
	return fr;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C = read();T = read();
	while(T--)
	{
		n = read();Q = read();
		for(int i = 1;i<=n;i++)
		{
			a[i] = read();
		}
		for(int i = 1;i<=n;i++)
		{
			sum[i] = sum[i-1] + a[i];
		}
		for(int i = 1;i<=n;i++)
		{
			x[i] = read();
		}
//		if(100000-T==99153)
//		{
//			printf("%d %d\n",n,Q);
//			for(int i = 1;i<=n;i++)
//			{
//				printf("%d ",a[i]);
//			}
//			printf("\n");
//			for(int i = 1;i<=n;i++)
//			{
//				printf("%d ",x[i]);
//			}
//			printf("\n");
//			while(Q--)
//			{
//				int b,y,r;
//				b = read();y = read();r = read();
//				printf("%d %d %d\n",b,y,r);
//			}
//			return 0;
//		}
		build(1,1,n);
		//return 0;
		x[0] = -1e9-7;
		bool flag = 0;
		while(Q--)
		{
			if(flag) putchar(' ');
			else flag = 1;
			//printf("\n");
			int b,y,r;
			b = read();y = read();r = read();
			int bg = lower_bound(x,x+n+1,y)-x-1;
			if(bg>=n)
			{
				print(b);
				continue;
			}
			int L,R;bool dir = 1;
			if(a[bg+1]<=b)
			{
				r -= x[bg+1]-y;
				if(r<0)
				{
					print(b);
					continue;
				}
				b += a[bg+1];
				L = bg+1;R = bg+1;
			}
			else if(bg==0)
			{
				print(b);
				continue;
			}
			else if(a[bg]<=b)
			{
				r -= x[bg+1]-y;
				r -= x[bg+1]-x[bg];
				if(r<0)
				{
					print(b);
					continue;
				}
				b += a[bg];
				L = bg;R = bg;dir = 0;
			}
			else
			{
				print(b);
				continue;
			}
			//rewrite;
			//L R
			int fi = 0;
			while(r>=0)
			{
				//printf("%d %d %d %d %d\n",L,R,dir?1:0,b,r);
				if(fi==2) break;
				if(dir==1)
				{
					if(R==n) break;
					int p = find1(1,1,n,R+1,b);
					//printf("%d\n",p);
					if(p==R)
					{
						fi++;
						r -= x[p+1] - x[R];
						r -= x[p+1]-x[L];
						dir = 0;
						continue;
					}
					else
					{
						fi = 0;
						if(x[p]-x[R]<=r)
						{
							b += sum[p] - sum[R];
							r -= x[p]-x[R];
							R = p;
							if(n==R)
							{
								break;
							}
						}
						else
						{
							p = upper_bound(x+R,x+n+1,x[R]+r)-1-x;
							b += sum[p] - sum[R];
							r -= x[p]-x[R];
							R = p;
							break;
						}
					}
					r -= x[R+1]-x[R];
					dir = 0;
					r -= x[R+1]-x[L];
					fi++;
					if(r<0)
					{
						break;
					}
				}
				else
				{
					if(L==1) break;
					int p = find0(1,1,n,L-1,b);
					//printf("%d\n",p);
					if(p==L)
					{
						fi++;
						r -= x[L] - x[L-1];
						r -= x[R]-x[L-1];
						dir = 1;
						continue;
					}
					else
					{
						fi = 0;
						if(x[L]-x[p]<=r)
						{
							b += sum[L-1] - sum[p-1];
							r -= x[L]-x[p];
							L = p;
							if(1==L)
							{
								break;
							}
						}
						else
						{
							p = lower_bound(x+1,x+L+1,x[L]-r)-x;
							//printf("%d\n",p);
							b += sum[L-1] - sum[p-1];
							r -= x[L]-x[p];
							L = p;
							break;
						}
					}
					r -= x[L]-x[L-1];
					dir = 1;
					r -= x[R]-x[L-1];
					fi++;
					if(r<0)
					{
						break;
					}
				}
			}
			//printf("%d %d %d %d %d\n",L,R,dir?1:0,b,r);
			print(b);
			//printf("\n\n");
		}
		printf("\n");
	}
	return 0;
}
/*
0 1
6 6
6 11 22 4 6 18 
129758015 129758020 129758021 129758025 129758042 129758053 
10 129758038 120
2 129758051 636
1 129758001 904
25 129758013 192
30 129758013 411
28 129758055 311

ANS:8 9 9 8 9 18
*/
