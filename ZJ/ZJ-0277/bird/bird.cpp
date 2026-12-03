#include<iostream>
#include<cstdio>
#include<cstring>
#include<set>
#define ll long long
#define ull unsigned ll 
using namespace std;
const int N=20,P=1e9+7,B=13331;
int n,p,a[N];
int qpow(int a,int b)
{
	int res=1;
	for(;b;b>>=1)
	{
		if(b&1) res=1ll*res*a%P;
		a=1ll*a*a%P;
	}
	return res;
}
struct segmentree
{
	int left,right;
	int sum,mark;
	ull md5;
	int len()
	{
		return right-left+1;
	}
}t[N<<2];
void pushdown(int p)
{
	if(t[p].mark)
	{
		t[p<<1].sum=t[p<<1].len()*t[p].mark;
		t[p<<1|1].sum=t[p<<1|1].len()*t[p].mark;
		t[p<<1|1].mark=t[p].mark;
		t[p].mark=0;
	}
}
void build(int p,int l,int r)
{
	t[p].left=l; t[p].right=r;
	if(l==r)
	{
		t[p].sum=a[l];
		t[p].md5=a[l];
		return;
	}
	int mid=(l+r)>>1;
	build(p<<1,l,mid);
	build(p<<1|1,mid+1,r);
	t[p].sum=t[p<<1].sum+t[p<<1|1].sum;
	t[p].md5=t[p<<1].md5*qpow(B,t[p<<1].len())+t[p<<1|1].md5;
}
void update(int p,int l,int r,int x)
{
	if(l<=t[p].left&&t[p].right<=r)
	{
		t[p].sum=t[p].len()*x;
		t[p].mark=x;
		t[p].md5=0;
		for(int i=1;i<=t[p].len();i++)
		  t[p].md5=t[p].md5*B+x;
		return;
	}
	pushdown(p);
	int mid=(t[p].left+t[p].right)>>1;
	if(l<=mid) update(p<<1,l,r,x);
	if(r>mid) update(p<<1|1,l,r,x);
	t[p].sum=t[p<<1].sum+t[p<<1|1].sum;
	t[p].md5=t[p<<1].md5*qpow(B,t[p<<1].len())+t[p<<1|1].md5;
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T; cin>>c>>T;
	while(T--)           
	{  
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		  cin>>a[i];
		set<ull> s;
		int ans=0;
		for(int st=0;st<(1<<n);st++)
		{
			memset(t,0,sizeof(t));
			build(1,1,n);
			for(int i=1;i<=n;i++)
			  if(st&(1<<(i-1)))
			    {
			    	for(int l=1;l<=i;l++)
			    	  for(int r=i;r<=n;r++)
			    	  {
			    	  	update(1,l,r,i);
			    	  	if(s.find(t[1].md5)==s.end())
			    	  	{
					  		ans=(1ll*ans+qpow(p,t[1].sum))%P;
					  		s.insert(t[1].md5);
						}
					  }
				}
			if(s.find(t[1].md5)==s.end())
    	  	{
		  		ans=(1ll*ans+qpow(p,t[1].sum))%P;
		  		s.insert(t[1].md5);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}