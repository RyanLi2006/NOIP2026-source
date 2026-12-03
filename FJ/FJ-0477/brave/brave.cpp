#include <iostream>
#include <algorithm>
using namespace std;

#define int long long
struct Monster
{
	int a;
	int x;
}arr[600005];
struct Node
{
	int l;
	int r;
	int lv;
	int llv;
	int rv;
	int lrv;
}seg[3000005];
#define lc id<<1
#define rc id<<1|1
void push_up(int id)
{
	seg[id].lv=max(seg[lc].lv,seg[rc].lv);
	seg[id].rv=max(seg[lc].rv,seg[rc].rv);
}
int pre[600005];
int n;
void build(int id,int l,int r)
{
	seg[id]={l,r,pre[r],0,0,0};
	if(l==r)
	{
		return;
	}
	int mid=l+r>>1;
	build(lc,l,mid);
	build(rc,mid+1,r);
	push_up(id);
}
void push_down(int id)
{
	if(seg[id].llv)
	{
		seg[lc].lv+=seg[id].llv;
		seg[lc].llv+=seg[id].llv;
		seg[rc].lv+=seg[id].llv;
		seg[rc].llv+=seg[id].llv;
		seg[id].llv=0;
	}
	if(seg[id].lrv)
	{
		seg[lc].rv+=seg[id].lrv;
		seg[lc].lrv+=seg[id].lrv;
		seg[rc].rv+=seg[id].lrv;
		seg[rc].lrv+=seg[id].lrv;
		seg[id].lrv=0;
	}
}
void update(int id,int l,int r,bool op/*op=0 lv;op=1 rv*/,int w)
{
	if(seg[id].l>=l && seg[id].r<=r)
	{
		if(!op)
		{
			seg[id].lv+=w;
			seg[id].llv+=w;
		}else
		{
			seg[id].rv+=w;
			seg[id].lrv+=w;
		}
		return;
	}
	push_down(id);
	if(seg[lc].r>=l)
	{
		update(lc,l,r,op,w);
	}
	if(seg[rc].l<=r)
	{
		update(rc,l,r,op,w);
	}	
	push_up(id);
}
int query(int id,int l,int r,bool op/*op=0 rv;op=1 lv*/)
{
	if(l>r)
	{
		return 9e18;
	}
	if(seg[id].l>=l && seg[id].r<=r)
	{
		if(op==1)
		{
			return seg[id].lv;
		}
		return seg[id].rv;
	}
	push_down(id);
	int ans=0;
	if(seg[lc].r>=l)
	{
		ans=query(lc,l,r,op);
	}
	if(seg[rc].l<=r)
	{
		int now=query(rc,l,r,op);
		ans=max(ans,now);
	}
	push_up(id);
	return ans;
}
struct Question
{
	int id;
	int b;
	int y;
	int r;
	bool operator <(const Question &b) const
	{
		return y<b.y;
	}
}q[600005];
int sa[600005];
int calc(int atk,int now,int tar,int ti)
{
	//live:1~li ri~n
	int li=now-1,ri=now;
	bool farwar=true;
	int cnt=-1;
	int ca,cx;
	while(cnt<2)
	{
		if(tar!=-1)
		{
			int check;
			if(!farwar)
			{
				check=arr[li].a;
				ca=sa[li]-sa[tar-1];
				cx=arr[now].x-arr[tar].x;
			}else
			{
				check=arr[ri].a;
				ca=sa[tar]-sa[ri-1];
				cx=arr[tar].x-arr[now].x;
			}
			if(atk>=check)
			{
				cnt=-1;
				atk+=ca;
				ti-=cx;
				now=tar;
				li=min(tar-1,li);
				ri=max(ri,tar+1);
			}
		}else
		{
			if(!farwar)
			{
				ti+=arr[now].x-arr[li].x;
				now=li;
			}else
			{
				ti+=arr[ri].x-arr[now].x;
				now=ri;
			}
			farwar^=true;
		}
		if(ti<0 || now<1 || now>n)
		{
			break;
		}
		cnt++;
		int ans=-1,mid;
		if(!farwar)
		{
			int l=1,r=li;
			while(l<=r)
			{
				mid=l+r>>1;
				if(query(1,mid,li,farwar)<=atk && arr[now].x-arr[mid].x<=ti)
				{
					ans=mid;
					r=mid-1;
				}else
				{
					l=mid+1;
				}
			}
		}else
		{
			int l=ri,r=n;
			while(l<=r)
			{
				mid=l+r>>1;
				if(query(1,ri,mid,farwar)<=atk && arr[mid].x-arr[now].x<=ti)
				{
					ans=mid;
					l=mid+1;
				}else
				{
					r=mid-1;
				}
			}
		}
		tar=ans;
	}
	return atk;
}
int ans[600005];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>arr[i].a;
			sa[i]=sa[i-1]+arr[i].a;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>arr[i].x;
		}
		int now=0;
		for(int i=1;i<=n;i++)
		{
			pre[i]=max(pre[i-1],arr[i].a-now);
			now+=arr[i].a;
		}
		build(1,1,n);
		for(int i=1;i<=m;i++)
		{
			q[i].id=i;
			cin>>q[i].b>>q[i].y>>q[i].r;
		}
		sort(q+1,q+m+1);
		int j=1;
		for(int i=1;i<=m;i++)
		{
			while(j<=n && arr[j].x<q[i].y)
			{
				update(1,j,j,0,-arr[j].a);
				if(j<n)
				{
					update(1,j+1,n,0,arr[j].a);
				}
				update(1,j,j,1,arr[j].a);
				if(j>1)
				{
					update(1,1,j-1,1,-arr[j].a);
				}
				j++;
			}
			if(j>n || q[i].r<arr[j].x-q[i].y)
			{
				ans[q[i].id]=q[i].b;
				continue;
			}
			ans[q[i].id]=calc(q[i].b,j,j,q[i].r-(arr[j].x-q[i].y));
		}
		for(int i=1;i<=m;i++)
		{
			cout<<ans[i]<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
