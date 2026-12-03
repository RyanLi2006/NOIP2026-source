#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+3;
int n,a[N],x[N],q;
int b,y;
bool lj[N];
int jhy(int y)
{
	int mid,l=0,r=n+1;
	while(l+1<r)
	{
		mid=(l+r)/2;
		if(x[mid]>y)r=mid;
		else l=mid;
	}
	return r;
}
int hyj(int y)
{
	int mid,l=0,r=n+1;
	while(l+1<r)
	{
		mid=(l+r)/2;
		if(x[mid]<y)l=mid;
		else r=mid;
	}
	return l;
}
void del(int k)
{
	//cout<<endl;
	for(int i=k;i<n;i++)
	{
		x[i]=x[i+1];
		a[i]=a[i+1];
	}
	a[n]=INT_MAX;
}
int ans[N],cnt=0;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];//魔物攻击力
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];//魔物位置
			lj[x[i]]=1;
			
		}
		ll r;
		while(q--)
		{
			cin>>b>>y>>r;
			int f=1;//方向
			int dx,dy;
			int lx,ly;
			while(r)
			{
				if(b<a[dx]&&b<a[dy])break;
				//找前面第一个魔物
				if(f==1)
				{
					//cout<<n<<endl;
					if(y>x[n])break;
					dx=jhy(y);
					if(dx>=n+1)break;
					r-=(x[dx]-y);
					if(r<0)break;
					y=x[dx];
				}
				else
				{
					if(y<x[1])break;
					dy=hyj(y);
					if(dy<=0)break;
					r-=(y-x[dy]);
					if(r<0)break;
					y=x[dy];
				}
				lx=dx,ly=dy;
				//判断战力
				int k;
				if(f==1)k=dx;
				else k=dy;
				if(b>=a[k])
				{
					b+=a[k];
					del(k);
					n--;
					if(n<=0)break;
				}
				else
				{
					f=-1*f;
					continue;
				}
				//④提前终止
				if(r<0)break;
				if(n<=0)break;
				if(dy<y&&dx>y)
				{
					if(b<a[dx]&&b<a[dy])break;
				}
			}
			ans[++cnt]=b;
			//cout<<b<<endl;
		}
		for(int i=1;i<=cnt;i++)cout<<ans[i]<<' ';
		cnt=0;
		cout<<'\n';
	}
	return 0;
}
//10999998900;