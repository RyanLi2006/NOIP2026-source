#include<bits/stdc++.h>
using namespace std;
const int N=5*1e5+100;
int n,q;
long long a[N],X[N];
long long tmp[2*N];
long long top;
struct node
{
	long long b,y,r;	
}Q[N];
long long sum[2*N];
int fa[2*N],L[2*N],R[2*N],flag[2*N],siz[2*N];
int find(int x){return fa[x]==x?x:fa[x]=find(fa[x]);} 
void merge(int x,int y)
{
	x=find(x),y=find(y);
	if(x==y)
	return;
	if(siz[x]<siz[y])
	swap(x,y);
	siz[x]+=siz[y];
	L[x]=min(L[x],L[y]);
	R[x]=max(R[x],R[y]);
	flag[x]|=flag[y];
	fa[y]=x;
	return;
}
struct NODE
{
	long long Id,Atk,id,T,l,r,opt;
	bool operator <(const NODE &x)const{return Atk>x.Atk;	}
};
priority_queue<NODE>p;
long long ans[N];
struct Node
{
	long long id,atk;
}A[N];
long long Sum[2*N];
bool cmp(Node x,Node y){return x.atk<y.atk;}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>A[i].atk;
	tmp[0]=-1e18;
	top=0;
	for(int i=1;i<=n;i++)
		cin>>A[i].id,tmp[++top]=A[i].id;
	for(int i=1;i<=q;i++)
	{
		cin>>Q[i].b>>Q[i].y>>Q[i].r;
		tmp[++top]=Q[i].y;	
	}
	sort(tmp+1,tmp+1+top);
	int len=0;
	for(int i=1;i<=top;i++)
		if(tmp[i]!=tmp[i-1])
		tmp[++len]=tmp[i];
	for(int i=1;i<=len;i++)
	fa[i]=i,L[i]=i,R[i]=i,flag[i]=0,siz[i]=1;
	for(int i=1;i<=n;i++)
	{
		int x=lower_bound(tmp+1,tmp+1+len,A[i].id)-tmp;
		sum[x]=A[i].id;
    	A[i].id=x; 
    	Sum[x]=A[i].atk;
	} 
	sort(A+1,A+1+n,cmp); 
	for(int i=1;i<=q;i++)
	{
		int x=lower_bound(tmp+1,tmp+1+len,Q[i].y)-tmp;
		sum[x]=Q[i].y;
		flag[x]=1;
		Q[i].y=x;
		p.push({i,Q[i].b,x,Q[i].r,x,x,1});
		ans[i]=Q[i].b;
	}
	for(int i=1;i<len;i++)
	if(!Sum[i]&&!Sum[i+1])
	merge(i,i+1);
	for(int i=1;i<=len;i++)
	Sum[i]+=Sum[i-1];
	int now=0;
	while(!p.empty())
	{
		NODE x=p.top();
		p.pop();
		while(now<n)
		{
			if(A[now+1].atk<=x.Atk)
			{
				flag[find(A[now+1].id)]=1;
				if(A[now+1].id>1) 
				if(flag[find(A[now+1].id-1)])
				merge(A[now+1].id-1,A[now+1].id);
				if(A[now+1].id<len)
					if(flag[find(A[now+1].id+1)])
				merge(A[now+1].id,A[now+1].id+1);
				now++;
			}
			else
			break;
		}	
		if(x.l==L[find(x.id)]&&x.r==R[find(x.id)])
		continue;
		if(x.id==1&&x.opt==-1)
		continue;
		if(x.id==len&&x.opt==1)
		continue;
		if(x.opt==1)
		{
			if(x.id==R[find(x.id)])
			{
				if(x.T-2*(sum[x.id+1]-sum[x.id])>=0)
				p.push({x.Id,x.Atk,x.id,x.T-2*(sum[x.id+1]-sum[x.id]),x.l,x.r,-1});
			}
			else
			{
				if(sum[R[find(x.id)]]-sum[x.id]<=x.T)
			     ans[x.Id]=Sum[R[find(x.id)]]-Sum[x.l-1]+Q[x.Id].b,p.push({x.Id,Sum[R[find(x.id)]]-Sum[x.l-1]+Q[x.Id].b,R[find(x.id)],x.T-(sum[R[find(x.id)]]-sum[x.id]),x.l,R[find(x.id)],1});
				else
				{
					int l=x.id,r=R[find(x.id)];
					while(l+1<r)
					{
						int mid=(l+r)/2;
						if(sum[mid]-sum[x.id]<=x.T)
						l=mid;
						else
						r=mid; 
					}
					ans[x.Id]=x.Atk+max(Sum[l]-Sum[x.r],0ll);
				}
			}
		}
		else
		{
			if(x.id==L[find(x.id)])
			{
				if(x.T-2*(sum[x.id]-sum[x.id-1])>=0)
				p.push({x.Id,x.Atk,x.id,x.T-2*(sum[x.id]-sum[x.id-1]),x.l,x.r,1});
			}
			else
			{
				if(sum[x.id]-sum[L[find(x.id)]]<=x.T)
			     ans[x.Id]=Sum[x.r]-Sum[L[find(x.id)]-1]+Q[x.Id].b,p.push({x.Id,Sum[x.r]-Sum[L[find(x.id)]-1]+Q[x.Id].b,L[find(x.id)],x.T-(sum[x.id]-sum[L[find(x.id)]]),L[find(x.id)],x.r,-1});
				else
				{
					int l=L[find(x.id)],r=x.id;
					while(l+1<r)
					{
						int mid=(l+r)/2;
						if(sum[x.id]-sum[mid]<=x.T)
						r=mid;
						else
						l=mid; 
					}
					ans[x.Id]=x.Atk+max(Sum[x.l-1]-Sum[r-1],0ll);
				}
			}
		}
	}
	for(int i=1;i<q;i++)
		cout<<ans[i]<<" "; 
	cout<<ans[q]; 
	cout<<'\n';
	for(int i=1;i<=len;i++)
	Sum[i]=0;
	}
	return 0;
} 
