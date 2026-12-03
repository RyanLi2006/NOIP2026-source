#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
int cid,te,n,q;
ll dx[N],a[N],s[N];
ll mil[N][21],mir[N][21];
int findl(int x,ll ans,ll t)
{
	int u=x+1;
	for(int i=20;i>=0;i--)
	{
		if(u+(1<<i)-1<=n&&mil[u][i]<=ans&&dx[u+(1<<i)-1]-dx[x]<=t)
		{
			ans+=s[u+(1<<i)-1]-s[u-1];
			u+=(1<<i);
		}
	}
	return u-1;
}
int findr(int x,ll ans,ll t)
{
	int u=x-1;
	for(int i=20;i>=0;i--)
	{
		if(u-(1<<i)+1>=1&&mir[u][i]<=ans&&dx[x]-dx[u-(1<<i)+1]<=t)
		{
			ans+=s[u]-s[u-(1<<i)];
			u-=(1<<i);
		}
	}
	return u+1;
}
void work()
{
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) scanf("%lld",&dx[i]);
	for(int i=1;i<=n;i++) mil[i][0]=mir[i][0]=a[i];
	for(int j=1;j<=20;j++)
	{
		for(int i=1;i+(1<<j)-1<=n;i++)
		{
			ll a=s[i+(1<<(j-1))-1]-s[i-1],b=s[i+(1<<j)-1]-s[i+(1<<(j-1))-1];
			mil[i][j]=max(mil[i][j-1],mil[i+(1<<(j-1))][j-1]-a);
			mir[i+(1<<j)-1][j]=max(mir[i+(1<<(j-1))-1][j-1]-b,mir[i+(1<<j)-1][j-1]);
		}
	}
	for(int o=1;o<=q;o++)
	{
		ll x,ans,t;scanf("%lld%lld%lld",&ans,&x,&t);
		int pos=lower_bound(dx+1,dx+1+n,x)-dx;
		if(pos==n+1)
		{
			printf("%lld",ans);
			if(o!=q) printf(" ");
			continue;
		}
		int flag=0,op=0,L=pos,R=pos-1;
		if(dx[pos]-x>t)
		{
			printf("%lld",ans);
			if(o!=q) printf(" ");
			continue;
		}
		t-=dx[pos]-x;
		if(a[pos]>ans)
		{
			flag=1;op^=1;
		}
		else
		{
			ans+=a[pos];R=pos;
			if(pos==n)
			{
				printf("%lld",ans);
				if(o!=q) printf(" ");
				continue;
			}
		}
		while(t>0)
		{
			if(op==0)
			{
				op^=1;
				if(t<dx[R]-dx[pos]) break;
				t-=dx[R]-dx[pos];
				int p=findl(R,ans,t);
				if(p==R)
				{
					if(flag) break;
					t-=2*(dx[p+1]-dx[p]);
					pos=R;
					flag=1;continue;
				}
				else
				{
					flag=0;
					ans+=s[p]-s[R];
					t-=dx[p]-dx[R];
					if(p==n) break;
					t-=2*(dx[p+1]-dx[p]);
					R=p;pos=R;
				}
			}
			else
			{
				op^=1;
				if(t<dx[pos]-dx[L]) break;
				t-=dx[pos]-dx[L];
				int p=findr(L,ans,t);
				if(p==L)
				{
					if(flag) break;
					t-=2*(dx[p]-dx[p-1]);
					pos=L;
					flag=1;continue;
				}
				else
				{
					flag=0;
					ans+=s[L-1]-s[p-1];
					t-=dx[L]-dx[p];
					if(p==1) break;
					t-=2*(dx[p]-dx[p-1]);
					L=p;pos=L;
				}
			}
		}
		printf("%lld",ans);
		if(o!=q) printf(" ");
	}
	printf("\n");
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&cid,&te);
	while(te--) work();
	return 0;
}