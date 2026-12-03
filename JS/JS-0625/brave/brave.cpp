#include<bits/stdc++.h>
using namespace std;
int c,T;
long long n,q,att[500500],x[500500],b,y,r;
long long sum_of_b[500500];
struct node
{
	int lc,rc;
	long long maxs;
}tree[2000500];
void build(int root,int l,int r)
{
	tree[root].lc=tree[root].rc=-1;
	if(l==r)
	{
		tree[root].maxs=att[l];
		return;
	}
	tree[root].lc=root<<1;
	tree[root].rc=root<<1|1;
	int mid=(l+r)>>1;
	build(root<<1,l,mid);
	build(root<<1|1,mid+1,r);
	tree[root].maxs=max(tree[root<<1].maxs,tree[root<<1|1].maxs);
}
long long query(int root,int l,int r,int ql,int qr)
{
	if(ql<=l&&r<=qr)
		return tree[root].maxs;
	int mid=(l+r)>>1;
	long long ans=0;
	if(ql<=mid)
		ans=max(ans,query(root<<1,l,mid,ql,qr));
	if(mid+1<=qr)
		ans=max(ans,query(root<<1|1,mid+1,r,ql,qr));
	return ans;
}
long long queryb(int l,int r)
{
	return sum_of_b[r]-sum_of_b[l-1];
}
bool check(int ll,int rr,int add)
{
	if(ll<1||n<rr)
		return false;
	if(query(1,1,n,ll,rr)>b)
		return false;
	return x[rr]-x[ll]+add<=r;
}
int find(int i,bool type,int add=0)
{
	if(type==0)
	{
		int k=1,ans=i;
		while(check(i+1,ans+k,add))
			k<<=1;
		k>>=1;
		while(k)
		{
			if(check(i+1,ans+k,add))
				ans+=k;
			k>>=1;
		}
		return ans;
	}
	int k=1,ans=i;
	while(check(ans-k,i-1,add))
		k<<=1;
	k>>=1;
	while(k)
	{
		if(check(ans-k,i-1,add))
			ans-=k;
		k>>=1;
	}
	return ans;
}
long long solve()
{
	int li=lower_bound(x+1,x+n+1,y)-x-1,ri=li+1,p=2;
	bool tp=0;
	long long sumr=0;
	while((1<=li||!tp)&&(ri<=n||tp)&&p&&r>=sumr)
	{
		r-=sumr;
		if(tp==0)
		{
			p--;
			int nri=find(ri-1,tp,x[ri]-y);
			sumr=x[nri+1]-y,r-=x[nri+1]-y,b+=queryb(ri,nri);
			while(nri!=ri-1)
			{
				ri=nri+1,p=2;
				nri=find(ri-1,tp);
				sumr+=x[nri+1]-x[ri],r-=x[nri+1]-x[ri],b+=queryb(ri,nri);
			}
			tp=1;
		}
		else
		{
			p--;
			int nli=find(li+1,tp,y-x[li]);
			sumr=y-x[nli-1],r-=sumr,b+=queryb(nli,li);
			while(nli!=li+1)
			{
				li=nli-1,p=2;
				nli=find(li+1,tp);
				sumr+=x[li]-x[nli-1],r-=x[li]-x[nli-1],b+=queryb(nli,li);
			}
			tp=0;
		}
	}
	return b;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	for(int o=1;o<=T;o++)
	{
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",att+i);
			sum_of_b[i]=sum_of_b[i-1]+att[i];
		}
		x[0]=-1e18,x[n+1]=1e18;
		for(int i=1;i<=n;i++)
			scanf("%lld",x+i);
		build(1,1,n);
		while(q--)
		{
			scanf("%lld%lld%lld",&b,&y,&r);
			printf("%lld ",solve());
		}
		puts("");
	}
	return 0;
}
