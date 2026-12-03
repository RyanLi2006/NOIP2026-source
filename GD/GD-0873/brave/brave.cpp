#include<bits/stdc++.h>
using namespace std;
const int maxn=6e5+10;
int c,t;
int a[maxn];
int x[maxn];
struct node{
   int b,y;
   long long r;//攻击力坐标时长	
}m[maxn];
int n,q;
bool ck[maxn];
long long sear(int nn,int fs,long long ti,long long ans,int now)
{
	memset(ck,0,sizeof(ck));
	while(1)
	{
		if(nn>=n&&fs==1) return ans;
		if(nn<1&&fs==0) return ans;
		if(ck[nn]==1&&ck[nn+1]==1) return ans;
		if(ti<=0) return ans;
		if(fs==1&&ck[nn+1]==1)
		{
			nn=nn+1; ti-=(x[nn+1]-now);
			continue;
		}
		if(fs==0&&ck[nn]==1)
		{
			nn=nn-1; ti-=(now-x[nn]);
			continue;
		}
		if(fs==1) 
		{
			if(x[nn+1]-now>ti) return ans;
			ti-=(x[nn+1]-now);
			if(ans>=a[nn+1]) 
		    {
			ans+=a[nn+1]; now=x[nn+1]; 
			ck[nn+1]=1; nn=nn+1;
			}
			else{
                now=x[nn+1];
				fs=0;
			}
		}
		else{
			if(now-x[nn]>ti) return ans;
			ti-=(now-x[nn]);
			if(ans>=a[nn])
			{
				ans+=a[nn]; now=x[nn];
				nn=nn-1; 
			}
			else{
				now=x[nn]; nn=nn-1;
				fs=1;
			}
		}
	//	cout<<now<<endl;
	}
}
void work1()
{
	for(int i=1;i<=q;i++)
	{
		int now=m[i].y;
		long long ti=m[i].r;
		int k=0;
		for(int j=1;j<=n;j++)
		{
			if(now>x[j]) k=j;
		}
		printf("%lld ",sear(k,1,ti,m[i].b,now));
	}
	cout<<"\n";
}
long long sumt[maxn];
long long sumx[maxn];
struct kn{
	long long ttt;
	int id;
}r[maxn];
bool cmp(kn a,kn b)
{
	if(a.ttt==b.ttt) return a.id<b.id;
	return a.ttt<b.ttt;
}
long long ll[maxn];
void work2()
{
	memset(sumt,0,sizeof(sumt));
	for(int i=1;i<=n;i++)
	{
		sumt[i]=a[i]+sumt[i-1];
	}
	r[1].ttt=a[1];r[1].id=1;
	for(int i=2;i<=n;i++)
	{
		r[i].ttt=a[i]-r[i-1].ttt;
	//	cout<<r[i].ttt<<endl;
	}
	sort(r+1,r+1+n,cmp);

	for(int i=1;i<=n;i++)
	{
		ll[i]=r[i].ttt;
	}
    sort(r+1,r+1+n,cmp);
    for(int i=1;i<=q;i++)
    {
    	int zx=lower_bound(x+1,x+1+n,m[i].r-(x[1]-m[i].y))-x-1;
    //	cout<<zx<<endl;
    	int zxx=lower_bound(ll+1,ll+1+zx,m[i].b)-ll;
		cout<<sumt[r[zxx].id]<<" "; 
	}
    cout<<"\n";
}
int main() 
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	scanf("%d%d",&c,&t);
	while(t--)
	{
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
	}	
	for(int i=1;i<=n;i++) scanf("%d",&x[i]);
	for(int i=1;i<=q;i++) 
	{
		scanf("%d%d%lld",&m[i].b,&m[i].y,&m[i].r);
	} 

	if(c==0||(c>=15)&&(c<=17)) work2();
	else work1();
	}
	return 0;
}
