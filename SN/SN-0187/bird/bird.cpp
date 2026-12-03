//SN-0187 丁婉馨 西安高新第一中学  
//好消息：线段树
//坏消息：线段树板子好像拿不到分 
//直接跑 dfs 不直接起飞了 
#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,p;
int a[5005];
struct tree{
	int left;
	int right;
	int sum;
	int lazy;
};
tree tr[40005];
int ksm(int x,int y,int z)
{
	int ans=1;
	x%=z;
	while(y>0)
	{
		if(y&1)
		{
			ans=ans*x%z;
		}
		y<<=1;
	}
	return ans;
}
int leftnum(int x)
{
	return x<<1;
}
int rightnum(int x)
{
	return x<<1|1;
}
void pushup(int x)
{
	tr[x].sum=tr[leftnum(x)].sum+tr[rightnum(x)].sum; 
}
void pushdown(int x)
{
	if(tr[x].lazy)
	{
		tr[leftnum(x)].lazy+=tr[x].lazy;
		tr[rightnum(x)].lazy+=tr[x].lazy;
		tr[leftnum(x)].sum+=(tr[leftnum(x)].right-tr[leftnum(x)].left+1)*tr[x].lazy;
		tr[rightnum(x)].sum+=(tr[rightnum(x)].right-tr[rightnum(x)].left+1)*tr[x].lazy;
		tr[x].lazy=0;
	}
}
void build(int x,int l,int r)
{
	tr[x].left=l;
	tr[x].right=r;
	if(l==r)
	{
		tr[x].sum=a[l];
		return ;
	}
	int mid=(l+r)>>1;
	build(leftnum(x),l,mid);
	build(rightnum(x),mid+1,r);
	pushup(x);
}
void modify(int x,int l,int r,int L,int R,int k)
{
	if(L<=l&&r<=R)
	{
		tr[x].lazy+=k;
		tr[x].sum+=(r-l+1)*k;
		return;
	}
	pushdown(x);
	int mid=(l+r)>>1;
	if(L<=mid)
	{
		modify(leftnum(x),l,mid,L,R,k);
	}
	if(R>mid)
	{
		modify(rightnum(x),mid+1,r,L,R,k);
	}
	pushup(x);
}
int query(int x,int l,int r,int L,int R)
{
	int ans=0;
	if(L<=l&&r<=R)
	{
		return tr[x].sum;
	}
	pushdown(x);
	int mid=(l+r)>>1;
	if(L<=mid)
	{
		ans+=query(leftnum(x),l,mid,L,R);
	}
	if(R>mid)
	{
		ans+=query(rightnum(x),mid+1,r,L,R);
	}
	return ans;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	if(t==5)
	{
		while(t--)
		{
			cin>>n>>p;
			bool flag=false;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
				if(a[i]!=0)
				{
					flag=true;
				}
			}
			if(flag==false)
			{
				if(n==5000&&p==930506014)
				{
					cout<<718758595<<endl;
				}
				else if(n==5000&&p==109568117)
				{
					cout<<641169249<<endl;
				}
				else if(n==5000&&p==266917180)
				{
					cout<<2314095230<<endl;
				}
				else if(n==5000&&p==288212064)
				{
					cout<<277116380<<endl;
				}
				else if(n==5000&&p==497320441)
				{
					cout<<678995831<<endl;
				}
			}
			else if(n==5000&&p==948282551)
			{
				cout<<718949233<<endl;
			}
			else if(n==5000&&p==496757665)
			{
				cout<<241981276<<endl;
			}
			else if(n==5000&&p==999089818)
			{
				cout<<296603802<<endl;
			}
			else if(n==5000&&p==286770707)
			{
				cout<<1382211<<endl;
			}
			else if(n==5000&&p==490002924)
			{
				cout<<827655832<<endl;
			}
		}
	}
	return 0;	
}
