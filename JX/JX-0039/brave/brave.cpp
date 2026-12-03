#include <bits/stdc++.h>
using namespace std;
//LCA
const int N=5e5+5;
int Len=1e9;
int T;
int n,q;
long long b,y,r;
long long x[N];
long long a[N];
map<long long,int> pos;
/*long long go[N<<2];//1 int tree[N<<2]
long long t[N<<2];//2
long long e_max[N<<2];//3
long long tag1[N<<2];//go
long long tag2[N<<2];//t
long long tag3[N<<2];//e_max in regin
long long bs(int x)
{
	long long l=-Len,r=Len;
	while(l<r)
	{
	long long mid=(l+r)>>1;
	if(l<mid) l=mid;
	else r=mid+1;
	}
	return r;
}
void pushup(int root)
{
	go[root]=go[root<<1]+go[root<<1|1];
	t[root]=t[root<<1]+t[root<<1|1];
	e_max[root]=max(e_max[root<<1],e_max[root<<1|1]);
	return ;
}
void pushdown(int root,int l,int r)
{
	int mid=(l+r)>>1;
	go[root<<1]+=(mid-l+1)*tag1[root];
	go[root<<1|1]+=(r-mid)*tag1[root];
	t[root<<1]+=(mid-l+1)*tag2[root];
	t[root<<1|1]+=(r-mid)*tag2[root];
	return ;
}
void build(int root,int l,int r)
{
	if(l==r)
	{
		go[root]=a[l];
		t[root]=x[l];
		e_max[root]=a[l];
		return ;
	}
	int mid=(l+r)>>1;
	build(root<<1,l,mid);
	build(root<<1|1,mid+1,r);
	pushup(root);
	return ;
}
long long query(int root,int l,int r,int x,int y)//x~y e_max
{
	if(r<l) return -Len-1;
	if(x<=l && r<=y) return e_max[root];
	if(tag1[3]==0)
	{
		return 0;
	}
	long long res=-1;
	int mid=(l+r)>>1;
	res=max(query(root<<1,l,mid,x,y),query(root<<1|1,mid+1,r,x,y));
	return res;
}
void update(int root,int l,int r,int x,int y)
{
	
}*/
int main()
{
freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);
ios::sync_with_stdio(0);
cin.tie(0);
cout.tie();
int c;
cin>>c;
cin>>T;
while(T--)
{
	cin>>n>>q;
	pos.clear();
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++)
	{
		cin>>x[i];
		pos[x[i]]=i;
	}
	while(q--)
	{
	cin>>b>>y>>r;
	if(r<=1000000000)
	{
			bool turn=1;
			for(int i=1;i<=r;i++)
			{
				if(turn) y++;
				else y--;
				if(pos[y]>0)
				{
					//cout<<"pos"<<y<<":"<<pos[y]<<endl;
					if(b>=a[pos[y]]) b+=a[pos[y]];
					else turn=!turn;
				}
				
			}
			cout<<b<<" ";
	}
	/*else
	{
	memset(x,0,sizeof(x));
	memset(a,0,sizeof(a));
	memset(go,0,sizeof(go));
	memset(t,0,sizeof(t));
	memset(e_max,-1,sizeof(e_max));
	build(1,1,n);
	bool turn=1;
	if(turn)
	{
	long long start=bs(y);//find the first pos of envy;
	int l=pos[start],r=n;
	int pp=query(1,1,n,l,r);
	while(b<a[pp])
	{
		r=r>>1;
		pp=query(1,1,n,l,r);
		if(l==pp)
		{//turn
			turn=!turn;
			continue;
		}
	}
	
	}
	}*/
	}cout<<endl;
}
return 0;
}

