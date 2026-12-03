#include<bits/stdc++.h>
#define ll long long
#define endl "\n"
using namespace std;
ll mb[500005];
//ll sumb[500005];
int mx[500005];//monsterb,monsterx
/*ll maxb;
ll tree[2000005];
int lc(int x){return x<<1;}
int rc(int x){return x<<1|1;}
void push_up(int x){tree[x]=max(tree[lc(x)],tree[rc(x)]);return;}
void build(int x,int l,int r)
{
	if(l==r)tree[x]=mb[l];
	int mid=(l+r)>>1;
	build(lc(x),l,mid);
	build(rc(x),mid+1,r);
	push_up(x);
	return;
}
ll query(int x,int l,int r,int L,int R)
{
	if(L<=l && r<=R){return tree[x];}
	int mid=(l+r)>>1;ll res=0;
	if(L<=mid)res=max(res,query(lc(x),l,mid,L,R));
	if(mid+1<=R)res=max(res,query(rc(x),mid+1,r,L,R));
	return res;
}
int erfenr(ll sum,int l)
{
	int r=n,ans=n+1;
	if(query(1,1,n,l,r)<=sum)return ans;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(query(1,1,n,l,mid)>sum)
		{
			r=mid-1;
			ans=mid;
		}
		else l=mid+1;
	}
	return ans;
}
int main()
{
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,tt;cin>>c>>tt;
	for(int o=1;o<=tt;o++)
	{
		int n,q;cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>mb[i],maxb=max(maxb,mb[i]),sumb[i]=sumb[i-1]+mb[i];
		for(int i=1;i<=n;i++)cin>>mx[i];
		build(1,1,n);
		for(int i=1;i<=q;i++)
		{
			int x;ll b,t;cin>>b>>x>>t;
			int pos=upper_bound(mx+1,mx+n+1,x)-mx;pos--;
			//现在在怪物pos和pos+1之间
			bool ri=1;//1向右，0向左 
			int l=pos,r=pos+1;//l、r都没吃掉 
			while(1)
			{
				if(ri && l==n)break;//一直向右走
				if(!ri && r==1)break;//一直向左走
				if(ri)
				{
					if()
					if(b<mb[r])//右边那个都吃不掉 
					{
						t=t-(mx[r]-x)*2;
						ri=0;
					}
					else
					{
						int rr=erfenr(b,r)-1;//找右边最后一个能被吃的 
						if(mx[rr]-x<=t)//能走到 
						{
							t=t-(mx[rr]-x);
							b+=sumb[rr]-sumb[r-1];
							x=mx[rr];
						}
						else//走不到 
						{
							
						}
					}
				}
			}
		}
	}
	return 0;
}*/
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,tt;cin>>c>>tt;
	
	for(int o=1;o<=tt;o++)
	{
		memset(mx,0,sizeof(mx));
//		memset(mb,0,sizeof(mb));
		int n,q;cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>mb[i];
		for(int i=1;i<=n;i++)cin>>mx[i];
		for(int i=1;i<=q;i++)
		{
			int x;ll b,t;cin>>b>>x>>t;
			int pos=upper_bound(mx+1,mx+n+1,x)-mx;pos--;
//			//现在在怪物pos和pos+1之间
			int l=pos,r=pos+1;bool ri=1;
			while(1)
			{
				if(ri && r>n)break;//一直向右走
				if(!ri && l<1)break;//一直向左走
				if(mb[r]>b && mb[l]>b)break;
				if(ri)
				{
					if(mb[r]<=b)
					{
						t=t-(mx[r]-x);
						if(t<0)break;
						x=mx[r];
						b+=mb[r];
						r++;
					}
					else
					{
						t=t-(mx[r]-x)*2;
						if(t<0)break;
						ri=0;
					}
				}
				else
				{
					if(mb[l]<=b)
					{
						t=t-(x-mx[l]);
						if(t<0)break;
						b+=mb[l];
						x=mx[l];
						l--;
					}
					else
					{
						t=t-(x-mx[l])*2;
						if(t<0)break;
						ri=1;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
