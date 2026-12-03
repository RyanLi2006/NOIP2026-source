#include<bits/stdc++.h>
#define ll long long
using namespace std;
#define mid (len>>1)
template<typename T,typename B>
void merge(T*num,int len,B cmp)
{
	int i=0,j=mid,k=0;
	T Ans[len];
	while(i<mid&&j<len)
	{
		if(cmp(num[i],num[j]))
			Ans[k++]=num[i++];
		else Ans[k++]=num[j++];
	}
	while(i<mid)Ans[k++]=num[i++];
	while(j<len)Ans[k++]=num[j++];
	while(k--)num[k]=Ans[k];
}
template<typename T,typename B>
void merge_sort(T*num,int len,B cmp)
{
	if(len<=1)return;
	merge_sort(num,mid,cmp);
	merge_sort(num+mid,len-mid,cmp);
	merge(num,len,cmp);
}
#undef mid
int J,T,n,Q;
ll sum[500005];
struct node{
	int s,x;
	int l,r;
	bool sf;
}p[500005];
struct node2{
	int s,x;
}S[500005];
bool cmp(node2 a,node2 b)
{return (a.s==b.s?a.x<b.x:a.s<b.s);}
int rf(int l,int r,int fs)
{
	while(l!=r)
	{
		int mid=(l+r+1)>>1;
		if(p[mid].x<fs)l=mid;
		else r=mid-1;
	}
	return l;
}
int rf2(int l,int r,int fs)
{
	int o=r;
	while(l!=r)
	{
		int mid=(l+r+1)>>1;
		if(p[o].x-p[mid].x<=fs)l=mid;
		else r=mid-1;
	}
	return l;
}
int rf3(int l,int r,int fs)
{
	int o=l;
	while(l!=r)
	{
		int mid=(l+r+1)>>1;
		if(p[mid].x-p[o].x<=fs)l=mid;
		else r=mid-1;
	}
	return l;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&J,&T);
	while(T--)
	{
		scanf("%d%d",&n,&Q);
		for(int i=1;i<=n;i++)
			scanf("%d",&p[i].s),
			sum[i]=sum[i-1]+p[i].s,
			S[i]={p[i].s,i};
		merge_sort(S+1,n,cmp);
		for(int i=1;i<=n;i++)
		{
			int l=S[i].x,r=l;
			p[i].sf=1;
			ll s=sum[r]-sum[l-1];
//			cerr<<S[i].x<<":"<<l<<"~"<<r<<"\n";
//			cerr<<"   |\n   V\n";
			while(s>=p[l-1].s&&l-1>0)
			{
				if(p[l-1].sf)l=p[l-1].l,r=max(r,p[l-1].r);
				else l--;
				s=sum[r]-sum[l-1];
			}
			while(s>=p[r+1].s&&r+1<=n)
			{
				if(p[r+1].sf)r=p[r+1].r,l=min(l,p[r+1].l);
				else r++;
				s=sum[r]-sum[l-1];
			}
			p[i].l=l,p[i].r=r;
//			cerr<<S[i].x<<":"<<l<<"~"<<r<<"\n";
		}
		for(int i=1;i<=n;i++)
			scanf("%d",&p[i].x);
		while(Q--)
		{
			ll t,u=0,s=0;
			int l,r,ox,os,x;
			bool d=0;
			scanf("%d%d%lld",&os,&ox,&t);
			s=os;
			{
				x=rf(1,n,ox);
//				cerr<<x<<":";
				if(s>=p[x].s&&x>0)l=x;
				else l=x+1;
				if(s>=p[x+1].s&&x<=n)r=x+1,u=p[x+1].x-ox;
				else r=x,u=ox-p[x].x;
//				cerr<<l<<" "<<r;
				if(r==n)s=os+p[n].s,r=0;
			}
			if(l<=r)
				for(int can=2;can&&u<=t;can--,d=!d,u+=p[r].x-p[l].x+1)
				{
					if(!d)
					{
						if(s>=p[r+1].s)can=2;
						while(s>=p[r+1].s&&r+1<=n)
						{
							u+=p[p[r+1].r].x-p[r].x;
							if(u>t)
							{
//								cerr<<"Rcan't: "<<t-u+p[p[r+1].r].x-p[r].x<<" "<<r<<"->"<<p[r+1].r<<" -->> "<<r<<"->";
								r=rf3(r,p[r+1].r,t-u+p[p[r+1].r].x-p[r].x);
//								cerr<<r<<"\n";
								s=sum[r]-sum[l-1]+os;
								break;
							}
							r=p[r+1].r,l=min(l,p[r+1].l),
							s=sum[r]-sum[l-1]+os;
						}
						if(r==n)break;
					}
					else
					{
						if(s>=p[l-1].s)can=2;
						while(s>=p[l-1].s&&l-1>0)
						{
							u+=p[l].x-p[p[l-1].l].x;
							if(u>t)
							{
//								cerr<<"Lcan't: "<<t-u+p[l].x-p[p[l-1].l].x<<" "<<l<<"->"<<p[l-1].l<<" -->> "<<l<<"->";
								l=rf2(p[l-1].l,l,t-u+p[l].x-p[p[l-1].l].x);
//								cerr<<l<<"\n";
								s=sum[r]-sum[l-1]+os;
								break;
							}
							l=p[l-1].l,r=max(r,p[l-1].r),
							s=sum[r]-sum[l-1]+os;
						}
						if(l==1)break;
					}
				}
//			cerr<<"Ans="<<l<<"~"<<r<<"\n";
			printf("%lld ",s);
		}
		printf("\n");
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
5  6  8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

*///
