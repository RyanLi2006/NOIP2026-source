#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e5+5;
int c,T;
int n,q,tim;//f表示方向 正方向为1 反方向为-1
int v[N],w[N],s[N],d[N],e[N],edr,edl,str,stl,yl;
int b,y,r;
struct node{
	int l,r;
	int maxx;
	int tag;
}t[4*N],t2[4*N];
void spread(int k)
{
	if(!t[k].tag)
		return;
	t[k*2].maxx+=t[k].tag;
	t[k*2+1].maxx+=t[k].tag;
	t[k].tag=0;
} 
void spread2(int k)
{
	if(!t2[k].tag)
		return;
	t2[k*2].maxx+=t2[k].tag;
	t2[k*2+1].maxx+=t2[k].tag;
	t2[k].tag=0;
} 
void build(int k,int l,int r)
{
	t[k].l=l;t[k].r=r;
	if(l==r)
	{
		t[k].maxx=d[l];
		return;
	}
	int mid=(l+r)>>1;
	build(k*2,l,mid);
	build(k*2+1,mid+1,r);
	t[k].maxx=max(t[k*2].maxx,t[k*2+1].maxx);
}
void build2(int k,int l,int r)
{
	t2[k].l=l;t2[k].r=r;
	if(l==r)
	{
		t2[k].maxx=e[l];
		return;
	}
	int mid=(l+r)>>1;
	build2(k*2,l,mid);
	build2(k*2+1,mid+1,r);
	t2[k].maxx=max(t2[k*2].maxx,t2[k*2+1].maxx);
}
int query(int k,int L,int R)
{
	if(L<=t[k].l && t[k].r<=R)
		return t[k].maxx;
	spread(k);
	int mid=(t[k].l+t[k].r)>>1;
	int sum=-2e9;
	if(L<=mid)
		sum=max(sum,query(k*2,L,R));
	if(mid<R)
		sum=max(sum,query(k*2+1,L,R));
	return sum;
}
int query2(int k,int L,int R)
{
	if(L<=t2[k].l && t2[k].r<=R)
		return t2[k].maxx;
	spread2(k);
	int mid=(t2[k].l+t2[k].r)>>1;
	int sum=-2e9;
	if(L<=mid)
		sum=max(sum,query2(k*2,L,R));
	if(mid<R)
		sum=max(sum,query2(k*2+1,L,R));
	return sum;
}
void change(int k,int L,int R,int x)
{
	if(L<=t[k].l && t[k].r<=R)
	{
		t[k].tag+=x;
		t[k].maxx+=x;
		return;
	}
	spread(k);
	int mid=(t[k].l+t[k].r)>>1;
	if(L<=mid)
		change(k*2,L,R,x);
	if(mid<R)
		change(k*2+1,L,R,x);
	t[k].maxx=max(t[k*2].maxx,t[k*2+1].maxx);
}
void change2(int k,int L,int R,int x)
{
	if(L<=t2[k].l && t2[k].r<=R)
	{
		t2[k].tag+=x;
		t2[k].maxx+=x;
		return;
	}
	spread2(k);
	int mid=(t2[k].l+t2[k].r)>>1;
	if(L<=mid)
		change2(k*2,L,R,x);
	if(mid<R)
		change2(k*2+1,L,R,x);
	t2[k].maxx=max(t2[k*2].maxx,t2[k*2+1].maxx);
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		memset(v,0,sizeof(v));
		memset(w,0,sizeof(w));
		cin>>n>>q;
		for(int i=1;i<=n;i++)//v不单调,s单调
		{
			cin>>v[i],s[i]=s[i-1]+v[i];
			d[i]=v[i]-s[i-1];
		}
		for(int i=n;i>=1;i--)
			e[i]=v[i]-(s[n]-s[i]);
		for(int i=1;i<=n;i++)//单调
			cin>>w[i],w[i]+=1e9;
		build(1,1,n);
		build2(1,1,n);
		while(q--)
		{
			str=stl=edr=edl=0;
			cin>>b>>y>>r;
			yl=y;
			y+=1e9;
			bool f1,f2;
			f1=f2=0;
			int str=upper_bound(w+1,w+1+n,y)-w;
			int stl=max((int)1,str-1);
			if(str>n)
			{
			
				cout<<b<<" ";
				continue;
			}
			edl=stl;
			edr=str;
			int l=str,rr=n;
			change(1,str,n,s[str-1]);//右边的全部加s[str-1]
			while(l<=rr)
			{
				int mid=(l+rr)/2;
				if(abs(w[mid]-y)<=r 
				&& query(1,str,mid)<=b)//edr存的是可以到的最远的位置
				{
					f1=1;
					edr=mid;
					l=mid+1;
				}
				else
					rr=mid-1;
			}
			change(1,str,n,-s[str-1]);
			if(edr==n && f1)
			{	
				cout<<b+(s[edr]-s[edl])<<" ";
				continue;
			}
			if(r<(w[edr]-y))
			{
				if(!f1)
					edr--;
				cout<<b+(s[edr]-s[edl])<<" ";
				continue;
			}
			r=r-(w[edr]-y)*2;
			if(r>0)
			{
				change2(1,1,stl,(s[n]-s[stl]));
				int l=1,rr=stl;//找左边停止位
				if(f1)			
					b+=(s[edr]-s[stl]);
				while(l<=rr)
				{
					int mid=(l+rr)>>1;
					if(abs(w[mid]-y)<=r && query2(1,mid,stl)<=b)
					{
						f2=1;
						edl=mid;
						rr=mid-1;
					}
					else
						l=mid+1;
				}
				change2(1,1,stl,-(s[n]-s[stl]));
				if(!f2)
					edl++;
			}
			if(!f1)
				edr--;
			cout<<b+(s[edr]-s[edl-1])<<" ";
			
		}
		cout<<"\n";
	}
	return 0;
}
/*
5 2
1 1 1 1 1
1 2 3 4 5
1 6 100
一直往一个方向走/ 最终在两个方向之间来回
即找到两个位置 l,r 使得勇者 无论如何都打不过这两边的怪物

a1   a2       a3            a4            a5                   a6                  a7                      a8
           
a1 a2-(a1) a3-(a1+a2) a4-(a1+a2+a3) a5-(a1+a2+a3+a4) a6-(a1+a2+a3+a4+a5) a7-(a1+a2+a3+a4+a5+a6) a8-(a1+a2+a3+a4+a5+a6+a7)     
                                                               a6                  a7-a6                  a8-(a6+a7)
           a3-(a4+a5+a6+A7)  a4-(a5+a6+a7)                 a6-a7-a8          a7-a8                            a8
                                考虑线段树上维护 a1-s[0] a2-s[1] a3-s[2] ... a[8]-s[7]这个序列的区间time Max 和上述Max
                                出发位置在 stl str之间 就给(1,stl)去见加上s[stl]  每次结束后再反向操作
                                判断右边停止位置 考虑二分 只要区间 (str,mid)的上述time 和 神秘序列Max分别< r b 就可以说明这个点可以走
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
100 2 1


*/