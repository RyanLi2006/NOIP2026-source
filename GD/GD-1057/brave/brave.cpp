#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
template<typename type_of_read>
inline void read(type_of_read &x)
{
	type_of_read f=1;x=0;char s=getchar();
	while(s<'0'||s>'9'){if(s=='-')f=-1;s=getchar();}
	while(s>='0'&&s<='9'){x=(x<<3)+(x<<1)+(s-'0');s=getchar();}
	x*=f;
}
ll c,T,n,q,a[N],x[N];
ll pre[N],nxt[N],sum[N];
void del(ll x)
{
	pre[nxt[x]]=pre[x];
	nxt[pre[x]]=nxt[x];
}
ll find0(ll tim,ll max_tim,ll pos)
{
	ll l=0,r=n+1;
	while(l+1<r)
	{
		ll mid=(l+r)>>1;
		if(x[mid]>=pos)
		{
			r=mid;
			continue;
		}
		if(tim+pos-x[mid]<=max_tim) r=mid;
		else l=mid;
	}
	ll now=lower_bound(x+1,x+n+1,pos)-x-1;
	return sum[now]-sum[r-1];
}
ll find1(ll tim,ll max_tim,ll pos)
{
	ll l=0,r=n+1;
	while(l+1<r)
	{
		ll mid=(l+r)>>1;
		if(x[mid]<=pos)
		{
			l=mid;
			continue;
		}
		if(tim+x[mid]-pos<=max_tim) l=mid;
		else r=mid; 
	}
	ll now=lower_bound(x+1,x+n+1,pos)-x;
	return sum[l]-sum[now];
}
ll tree[N*4];
void pushup(ll x)
{
	tree[x]=max(tree[x<<1],tree[x<<1|1]);
}
void BuildTree(ll L,ll R,ll x)
{
	tree[x]=-1e18;
	if(L==R)
	{
		tree[x]=a[L];
		return ;
	}
	ll mid=(L+R)>>1;
	BuildTree(L,mid,x<<1);
	BuildTree(mid+1,R,x<<1|1);
	pushup(x);
}
ll Query(ll L,ll R,ll x,ll b)
{
	if(tree[x]<=b) return R;
	if(L==R)
	{
		if(tree[x]<=b) return L;
		return -1e18;
	}
	ll mid=(L+R)>>1;
	ll res=Query(L,mid,x<<1,b);
	if(res==-1e18) return res;
	if(res!=mid) return res;
	res=Query(mid+1,R,x<<1|1,b);
	if(res!=-1e18) return res;
	return mid;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(c),read(T);
	while(T--)
	{
		read(n),read(q);
		for(int i=1;i<=n;i++) read(a[i]);
		for(int i=1;i<=n;i++) read(x[i]);
		if(c<=9)//Brute 36pts O(nq)
		{
			while(q--)
			{
				ll b,y,r;
				read(b),read(y),read(r);
				for(int i=1;i<=n;i++)
				{
					pre[i]=i-1;
					nxt[i]=i+1;
				}
				ll tim=0,op=1,now=lower_bound(x+1,x+n+1,y)-x;
				ll l=pre[now],ri=now;
				bool flag_l=false,flag_r=false;
				//cout<<now<<endl;
				while(tim<=r)
				{
					//cout<<l<<" "<<ri<<" "<<now<<" "<<tim<<endl;
					if(flag_l&&flag_r) break;
					if(op==0)//负 
					{
						ll tmp=l;
						if(tmp==0||tmp==n+1) break;
						if(tim+y-x[tmp]>r) break;
						tim=tim+y-x[tmp];
						y=x[tmp];
						if(b>=a[tmp])
						{
							l=pre[l];
							b+=a[tmp];
							del(tmp);
							flag_r=false;
						}
						else
						{
							flag_l=true;
							op=1;
							continue;
						}
					}
					else//正 
					{
						ll tmp=ri;
						if(tmp==n+1||tmp==0) break;
						if(tim+x[tmp]-y>r) break;
						tim=tim+x[tmp]-y;
						y=x[tmp];
						if(b>=a[tmp])
						{
							ri=nxt[ri];
							b+=a[tmp];
							del(tmp);
							flag_l=false;
						}
						else
						{
							flag_r=true;
							op=0;
							continue;
						}
					}
				}
				printf("%lld ",b);
			}
			printf("\n");
			continue;
		}
		if(c==10||c==11||c==12)//subB 12pts
		{
			for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
			while(q--)
			{
				ll b,y,r;
				read(b),read(y),read(r);
				ll tim=0,op=1,now=lower_bound(x+1,x+n+1,y)-x;
				ll l=now-1,ri=now;
				bool flag_l=false,flag_r=false;
				bool flag=false;
				//cout<<now<<endl;
				while(tim<=r)
				{
					if(b>=30)
					{
						flag=true;
						break;
					}
					//cout<<l<<" "<<ri<<" "<<now<<" "<<tim<<endl;
					if(flag_l&&flag_r) break;
					if(op==0)//负 
					{
						ll tmp=l;
						if(tmp==0||tmp==n+1) break;
						if(tim+y-x[tmp]>r) break;
						tim=tim+y-x[tmp];
						y=x[tmp];
						if(b>=a[tmp])
						{
							l--;
							b+=a[tmp];
							flag_r=false;
						}
						else
						{
							flag_l=true;
							op=1;
							continue;
						}
					}
					else//正 
					{
						ll tmp=ri;
						if(tmp==n+1||tmp==0) break;
						if(tim+x[tmp]-y>r) break;
						tim=tim+x[tmp]-y;
						y=x[tmp];
						if(b>=a[tmp])
						{
							ri++;
							b+=a[tmp];
							del(tmp);
							flag_l=false;
						}
						else
						{
							flag_r=true;
							op=0;
							continue;
						}
					}
				}
				if(flag)
				{
					if(op==0)
					{
						for(int i=1;i<=1;i++)
						{
							ll tmp=l;
							if(tmp==0||tmp==n+1) break;
							if(tim+y-x[tmp]>r) break;
							tim=tim+y-x[tmp];
							y=x[tmp];
							l--;
							b+=a[tmp];
							del(tmp);
							b+=find0(tim,r,y);
						}
					}
					else
					{
						for(int i=1;i<=1;i++)
						{
							ll tmp=ri;
							if(tmp==n+1||tmp==0) break;
							if(tim+x[tmp]-y>r) break;
							tim=tim+x[tmp]-y;
							y=x[tmp];
							ri++;
							b+=a[tmp];
							del(tmp);
							b+=find1(tim,r,y);
						}
					}
				}
				printf("%lld ",b);
			}
			printf("\n");
			continue;	
		}
		if(c==15||c==16||c==17)//subC 12pts
		{
			for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=n;i++) a[i]=a[i]-sum[i-1];
			BuildTree(1,n,1);
			while(q--)
			{
				ll b,y,r;
				read(b),read(y),read(r);
				ll max_dis=upper_bound(x+1,x+n+1,y+r)-x-1;
				ll max_pos=Query(1,n,1,b);
				if(max_pos==-1e18) printf("%lld ",b);
				else
				{
					max_pos=min(max_pos,max_dis);
					printf("%lld ",b+sum[max_pos]);
				}
			}
			printf("\n");
			continue;
		}
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
*/
