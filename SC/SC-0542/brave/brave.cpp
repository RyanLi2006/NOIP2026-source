#include<bits/stdc++.h>
using namespace std;
#define lx x*2
#define rx x*2+1
#define mid (l+r)/2
const int N=5e5+10;
int c,T,n,a[N],x[N],b,y,r,q,id,rid,lid,pre[N],suf[N],t[4*N],t1[N],pd[4*N],nxid,tag[4*N];
void find(int l,int r)
{
	if(l>r) return ;
	if(x[mid]>=b)
	{
		id=min(id,mid);
		find(l,mid-1);
	}else find(mid+1,r);
}
void push_up(int x)
{
	t[x]=max(t[lx],t[rx]);
	t1[x]=max(t1[lx],t1[rx]);
	pd[x]=pd[lx]+pd[rx];
}
void push_tag(int x,int l,int r)
{
	pd[lx]=mid-l+1;
	pd[rx]=r-mid;
	tag[lx]=tag[rx]=1;
}
void iniv(int x,int l,int r)
{
	if(l==r)
	{
		t[x]=a[l]-pre[l-1];
		t1[x]=a[l]-suf[l+1];
		pd[x]=0;
		return ;
	}
	iniv(lx,l,mid);
	iniv(rx,mid+1,r);
	push_up(x);
}
int qry(int x,int l,int r,int l1,int r1)
{
	if(l1<=l&&r1>=r) return t[x];
	int res=0;
	if(l1<=mid) res=max(res,qry(lx,l,mid,l1,r1));
	if(r1>mid) res=max(res,qry(rx,mid+1,r,l1,r1));
	return res;
}
int qry1(int x,int l,int r,int l1,int r1)
{
	if(l1<=l&&r1>=r) return t1[x];
	int res=0;
	if(l1<=mid) res=max(res,qry1(lx,l,mid,l1,r1));
	if(r1>mid) res=max(res,qry1(rx,mid+1,r,l1,r1));
	return res;
}
int ask(int x,int l,int r,int l1,int r1)
{
	if(l1<=l&&r1>=r) return pd[x];
	int res=0;
	if(tag[x]) push_tag(x,l,r);
	if(l1<=mid) res+=ask(lx,l,mid,l1,r1);
	if(r1>mid) res+=ask(rx,mid+1,r,l1,r1);
	return res;
}
void add(int x,int l,int r,int l1,int r1)
{
	if(l1<=l&&r1>=r)
	{
		tag[x]=1;
		pd[x]=r-l+1;
		return ;
	}
	if(l1<=mid) add(lx,l,mid,l1,r1);
	if(r1>mid) add(rx,mid+1,r,l1,r1);
	push_up(x);
}
void find1(int l,int r,int p,int y,int r1,int id)
{
	if(l>r) return ;
	//cout<<mid<<' '<<qry(1,1,n,p,mid)<<' '<<x[mid]-p<<"\n";
	if(qry(1,1,n,p,mid)<=y-pre[id-1]&&r1>=x[mid]-p)
	{
		rid=max(rid,mid);
		find1(mid+1,r,p,y,r1,id);
	}else find1(l,mid-1,p,y,r1,id);
}
void find2(int l,int r,int p,int y,int r1,int id)
{
	if(l>r) return ;
	//cout<<mid<<' '<<qry1(1,1,n,mid,p)<<' '<<p-x[mid]<<"\n";
	if(qry1(1,1,n,mid,p)<=y-suf[id]&&r1>=p-x[mid])
	{
		lid=min(lid,mid);
		find2(l,mid-1,p,y,r1,id);
	}else find2(mid+1,r,p,y,r1,id);
}
void Find1(int l,int r,int p)
{
	if(l>r) return ;
	if(ask(1,1,n,p,mid)==mid-p+1)
	{
		nxid=max(nxid,id);
		Find1(mid+1,r,p);
	}else Find1(l,mid-1,p);
}
void Find2(int l,int r,int p)
{
	if(l>r) return ;
	if(ask(1,1,n,mid,p)==p-mid+1)
	{
		nxid=min(nxid,id);
		Find1(l,mid-1,p);
	}else Find1(mid+1,r,p);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		//多测
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
		}
		for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i];
		iniv(1,1,n);
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			cin>>y>>b>>r;//攻击力，坐标，时长
			if(b>x[n])
			{
				cout<<y;
				continue;
			}
			bool z=1;//方向1向右，2向左
			id=n;
			find(1,n);
			if(y>=a[id]) y+=a[id],r-=x[id]-b,b=x[id];
			add(1,1,n,id,id);
			int cnt=0;
			while(r>0)
			{
				//cout<<y<<' '<<b<<' '<<r;
				cnt++;
				nxid=id;
				if(z)
				{
					Find1(1,n,id);
					id=nxid;
					rid=id;
					if(cnt==1&&y>=a[id])find1(id,n,b,y,r,id);
					//cout<<nxid<<' '<<rid<<'\n';
					if(rid==id&&cnt!=1) break;
					add(1,1,n,id,rid);
					y+=pre[rid]-pre[id];
					id=rid;
					r-=x[rid]-b+1;
					b=x[rid];
					if(id==n) break;
				}else{
					Find2(1,n,id);
					id=nxid;
					lid=id;
					find2(1,id,b,y,r,id);
					//cout<<nxid<<' '<<lid<<'\n';
					if(lid==id&&cnt!=1) break;
					add(1,1,n,lid,id);
					y+=pre[id]-pre[lid];
					id=lid;
					r-=b-x[lid];
					b=x[lid];
				}
				if(cnt>=77) break;
				z=!z;
			}
			cout<<y<<" ";
		}	
		cout<<"\n";
	}
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/