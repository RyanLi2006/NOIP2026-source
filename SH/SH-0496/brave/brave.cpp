#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read()
{
	int x=0,s=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')s=-1;c=getchar();}
	while(c>='0'&&c<='9') x=x*10+c-'0',c=getchar();
	return x*s;
}
void print(int x){if(x>9)print(x/10);putchar(x%10+'0');}
int c,T,n,q,x[500010],w[500010],a[500010],b[500010],cnt1,cnt2,y,sum,t,d,num,s[500010],mn[2000010];
void build(int p,int l,int r)
{
	if(l==r) return mn[p]=s[l-1]-w[l],void();
	int mid=(l+r)/2;build(p*2,l,mid),build(p*2+1,mid+1,r);
	mn[p]=min(mn[p*2],mn[p*2+1]);
}
int query(int p,int l,int r,int k)
{
	if(mn[1]>=k) return n+1;
	if(l==r) return l;
	int mid=(l+r)/2;
	if(mn[p*2]<k) return query(p*2,l,mid,k);
	return query(p*2+1,mid+1,r,k);
}
int l,r,mid;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--)
	{
		n=read(),q=read();
		for(int i=1;i<=n;i++) w[i]=read(),s[i]=s[i-1]+w[i];
		for(int i=1;i<=n;i++) x[i]=read();
		if(c<=12)
		{
			while(q--)
			{
				sum=read(),y=read(),t=read(),cnt1=cnt2=0,d=l=1;
				for(int i=1;i<=n;i++)
					if(x[i]<y) a[++cnt1]=i;
					else b[++cnt2]=i;
				r=cnt1;
				while(t)
				{
					if(d==1)
					{
						while(l<=cnt2)
							if(t<x[b[l]]-y){t=0;break;}
							else if(w[b[l]]>sum){d=-d,t-=x[b[l]]-y,y=x[b[l]];break;}
							else sum+=w[b[l]],t-=x[b[l]]-y,y=x[b[l]],l++;
						if(l==cnt2+1&&d==1) break;
					}
					else
					{
						while(r>0)
							if(t<y-x[a[r]]){t=0;break;}
							else if(w[a[r]]>sum){d=-d,t-=y-x[a[r]],y=x[a[r]];break;}
							else sum+=w[a[r]],t-=y-x[a[r]],y=x[a[r]],r--;
						if(r==0&&d==-1) break;
					}
					if(r>0&&l<=cnt2&&sum<w[a[r]]&&sum<w[b[l]]) break;
				}
				print(sum),putchar(' ');
			}
		}
		else
		{
			build(1,1,n);
			while(q--)
			{
				sum=read(),y=read(),t=read(),l=1,r=n,num=0;
				while(l<=r)
				{
					mid=(l+r)/2;
					if(x[mid]-y<=t) num=mid,l=mid+1;
					else r=mid-1;
				}
				num=min(num,query(1,1,n,-sum)-1),print(s[num]+sum),putchar(' ');
			}
		}
		putchar('\n');
	}
}
/*
luogu id:caiboan
我要上迷惑行为大赏 
会O(nq)--36pts
可以二分？有单调性吗？没有单调性。
求攻击力，即求[l,r]内的魔物攻击力之和，且满足[l,r]内都可以在r的时间内被击败。 
怎么判断这一区间满足？ 
不会，打完暴力先下一道吧。 
突然发现C性质可以线段树做O(nlogn) 能再拿12pts 
线段树维护sum[i-1]-i的最小值，然后线段树二分求第一个小于-b的。 
10:03 获得48pts
能拿 [48,??]pts 

永恒的烈阳啊，
您是不灭之光，
是秩序的化身，
是契约之神，
是商业的守护者，
赞美太阳！！！  
*/
