#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 1000000007
#define left (root<<1)
#define right ((root<<1)+1)
int _,__;
int n,p;
int a[5005];
struct tr{
	int x,len;
	int bz;
}tree[5005*4];
void build(int l,int r,int root)
{
	if(l==r)
	{
		tree[root].x=a[l];
		tree[root].len=1;
//		cout<<root<<" "<<a[l]<<" 1\n";
		return;
	}
	int mid=(l+r)>>1;
	build(l,mid,left);
	build(mid+1,r,right);
	tree[root].x=tree[left].x+tree[right].x;
	tree[root].len=tree[left].len+tree[right].len;
//	cout<<root<<" "<<tree[root].x<<" "<<tree[root].len<<"\n";
}
void put_tg(int l,int r,int root)
{
	if(tree[root].bz==0)
	return;
	tree[left].bz=tree[root].bz;
	tree[right].bz=tree[root].bz;
	tree[root].x=tree[root].bz*tree[root].len;
	tree[root].bz=0;
}
int get(int l,int r,int L,int R,int root)
{
	if(r<L||l>R)
	return 0;
	put_tg(l,r,root);
	if(l>=L&&r<=R)
	{
//		cout<<l<<" "<<r<<" "<<tree[root].x<<endl;
		return tree[root].x;
	}
	int mid=(l+r)>>1;
	return get(l,mid,L,R,left)+get(mid+1,r,L,R,right);
}
void put(int l,int r,int L,int R,int root,int v)
{
	if(l>=L&&r<=R)
	{
		tree[root].bz=v;
		return;
	}
	if(r<L||l>R)
	return;
	int mid=(l+r)>>1;
	put(l,mid,L,R,left,v);
	put(mid+1,r,L,R,right,v);
}
int kpow(int x,int y)
{
	int t=1;
	while(y)
	{
		if(y&1)
		t=(t*x)%mod;
		x=(x*x)%mod;
		y>>=1ll;
	}
	return t;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>_>>__;
	while(__--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		cin>>a[i];
		build(1,n,1);
	}
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
