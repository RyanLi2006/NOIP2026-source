#include<bits/stdc++.h>
using namespace std;
const int N=6e5+5;
typedef long long ll;
ll a[N],c[N],x[N];
/*struct SEG
{
	struct node{ll l,r,w,lz;}t[4*N];
	inline void pushup(ll x){t[x].w=t[x*2].w+t[x*2+1].w;}
	inline void pushdown(ll x)
	{
		t[x*2].w=0,t[x*2+1].w=0;
		t[x*2].lz=1,t[x*2+1].lz=1;
		t[x].lz=0;
	}
	void build(int x,int l,int r)
	{
		t[x]={l,r,0,0};
		if(l==r)return t[x].w=a[l],void(0);
		int mid=(l+r)>>1;
		build(x*2,l,mid),build(x*2+1,mid+1,r);
		pushup(x);
	}
	void update(int x,int l,int r)
	{
		if(t[x].l>r||t[x].r<l)return;
		if(t[x].l>=l and t[x].r<=r)return t[x].w=0,t[x].lz=1,void(0);
		if(t[x].lz)pushdown(x);
		int mid=(t[x].l+t[x].r)>>1;
		if(l<=mid)update(x*2,l,r);
		if(r>mid)update(x*2+1,l,r);
		pushup(x);
	}
	int query(int x,int l,int r)
	{
		if(t[x].l>r||t[x].r<l)return 0;
		if(t[x].l>=l and t[x].r<=r)return t[x].w;
		if(t[x].lz)pushdown(x);
		int ans=0,mid=(t[x].l+t[x].r)>>1;
		if(l<=mid)ans+=query(x*2,l,r);
		if(r>mid)ans+=query(x*2+1,l,r);
		return ans;
	}
}t;*/
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	ll cid,T;
	cin>>cid>>T;
	for(ll t=1;t<=T;t++)
	{
		ll n,q;
		cin>>n>>q;
		for(ll i=1;i<=n;i++)cin>>a[i];
		for(ll i=1;i<=n;i++)cin>>x[i];
		for(ll k=1;k<=q;k++)
		{
			ll b,y,r,op=1;
			cin>>b>>y>>r;
			for(ll i=1;i<=n;i++)c[i]=a[i];
			ll L=1,R=n,pos=-1;
			while(L<=R)
			{
				ll mid=(L+R)>>1;
				if(x[mid]>y)R=mid-1,pos=mid;
				else L=mid+1;
			}
			if(pos==-1)
			{
				cout<<b;
				if(k!=q)cout<<" ";
				continue;
			}
			
			pos-=1;
			if(r<0)
			{
				cout<<b;
				if(k!=q)cout<<" ";
				continue;
			}
			
			//printf("CHECK:%d %d\n",y,x[pos]);
			
			ll siz=n,flag=1;
			bool flag1=false,flag2=false;
			while(r>=1 and siz>=1)
			{
				if(op==1)
				{
					flag1=false;
					//printf("\n\nCHECK A:\n");
					for(ll i=pos+1;i<=n;i++)
					{
						if(flag)
						{
							if(r<x[i]-y){r=-1;break;}
							else r-=(x[i]-y);
							flag=0;
						}
						else
						{
							if(r<x[i]-x[i-1]){r=-1;break;}
							else r-=(x[i]-x[i-1]);
						}
						//printf("%lld %lld\n",b,r);
						//printf("CHECK:%d %d\n",b,c[i]);
						if(b<c[i]){op=2,pos=i;break;}
						else if(c[i])b+=c[i],c[i]=0,siz--,flag1=true;
						if(r<=0||siz<=0)break;
					}
					//printf("\n\n");
					//printf("CHECK A:%d %d %d %d\n",b,r,pos,op);
					if(r<=0||op==1)break;
				}
				else
				{
					flag2=false;
					//printf("CHECKB B:\n");
					for(ll i=pos-1;i>=1;i--)
					{
						if(r<x[i+1]-x[i]){r=-1;break;}
						else r-=(x[i+1]-x[i]);
						//printf("CHECK:%d %d\n",b,c[i]);
						if(b<c[i]){op=1,pos=i;break;}
						else if(c[i])b+=c[i],c[i]=0,siz--,flag2=true;
						if(r<=0||siz<=0)break;
					}
					//printf("CHECK B:%d %d %d %d\n",b,r,pos,op);
					if(r<=0||op==2)break;
					if(!flag1 and !flag2)break;
				}
			}
			cout<<b;
			if(k!=q)cout<<" ";
		}
		if(t!=T)cout<<"\n";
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
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
1 8 1 1 1 1
-6 -4 -2 0 2 4
5 3 1
5 3 1
5 3 2
4 3 1000
5 3 1000
6 3 1000
*/
