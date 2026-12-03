#include<bits/stdc++.h>
using namespace std;
#define int long long
//检查是否开了long long
int a[200005],x[200005];
signed pre[200005],nex[200005];
int summ[200005],maxn[200005];
inline int read()
{
	char c;
	while(1)
	{
		c=getchar();
		if(c>='0' or c<='9' or c=='-')break;
	}
	int f=(c=='-'?-1:1),ans=(c!='-'?c-'0':0);
	while(1)
	{
		c=getchar();
		if(c<'0' or c>'9')break;
		ans=ans*10+(c-'0');
	}
	return ans*f;
}
int c,t;
void del(int i)
{
	pre[nex[i]]=pre[i];
	nex[pre[i]]=nex[i];
}
void solve()
{
	int n=read(),q=read();
	//cin>>n>>q;
	for(int i=1;i<=n;i++)
		a[i]=read();//攻击力 
	for(int i=1;i<=n;i++)
		x[i]=read();//坐标 
	if(c>=15 and c<=17)
	{
		summ[0]=0,maxn[0]=0;
		for(int i=1;i<=n;i++)
		{
			summ[i]=summ[i-1]+a[i];
			a[i]-=summ[i-1];
			maxn[i]=max(maxn[i-1],a[i]);
		} 
	}
	while(q--)
	{
		for(int i=1;i<=n;i++)pre[i]=i-1,nex[i]=i+1;
		int b=read(),yy=read(),y=-1,r=read();//攻击力，坐标，时长
		if(c>=15 and c<=17)
		{
			int wei1=upper_bound(x+1,x+n+1,r+yy)-x;
			int wei2=upper_bound(maxn+1,maxn+n+1,b)-maxn;
			cout<<summ[min(wei1,wei2)-1]+b<<" ";
			continue;
		}
		for(int i=1;i<=n;i++)
		{
			if(x[i]>yy)
			{
				y=i;
				r-=x[i]-yy;
				break;
			}
		}
		if(y==-1)
		{
			//printf("%d ",b);
			cout<<b<<" ";
			continue;
		}
		int dir=1,kk=0;
		while(r>=0)
		{
			if(b>=a[y])b+=a[y],kk=0;
			else dir=(dir+1)%2,kk++;//判断 
			if(kk>=2)break;//两头堵 
			if(dir==1 and (nex[y]<=0 or nex[y]>n))break;
			else if(dir==0 and (pre[y]<=0 or pre[y]>n))break;//飞走了 
			if(dir==1)r-=x[nex[y]]-x[y];
			else r-=x[y]-x[pre[y]];//算路程 
			if(b>=a[y])del(y);//删点 
			if(dir==1)y=nex[y];//走路 
			else y=pre[y];
		}
		//printf("%d ",b);
		cout<<b<<" "; 
	}
	cout<<endl;
}
signed main()
{
	freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cout.tie(0);
    c=read(),t=read();
    //cin>>c>>t;
    while(t--)
    {
    	solve();
	}
}
