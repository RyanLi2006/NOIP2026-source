#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,t,n,q;
long long a[N],pos[N];
long long dfs(long long w,long long now,long long t)
{
	int l,r;
	r=lower_bound(pos+1,pos+1+n+1,now)-pos;
	l=r-1;
	if(r==n+1) return w;
	if(t<pos[r]-now) return w;
	t-=pos[r]-now;
	now=r;
	bool flag=1;
	while(t>=0)
	{
		//cout<<now<<endl;
		if(now==n+1) return w;
		if(now==0) return w;
		if(w<a[l] && w<a[r]) return w;
		if(w<a[now]) 
		{
			if(flag) 
			{
				t-=pos[now]-pos[l];
				now=l;
				flag=0;
			}
			else if(!flag)
			{
				t-=pos[r]-pos[now];
				now=r;
				flag=1;
			}
		}
		else
		{
			if(flag)
			{
				w+=a[now];
				if(now==n) break; 
				t-=pos[r+1]-pos[now];
				now++,r++;
			}
			else
			{
				w+=a[now];
				if(now==1) break;
				t-=pos[now]-pos[l-1];
				now--,l--;
			}
		}
	}
	return w;
}
void solve()
{
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++) scanf("%lld",&pos[i]);
	pos[n+1]=LLONG_MAX;
	while(q--)
	{
		long long w,pos1,t;
		scanf("%lld%lld%lld",&w,&pos1,&t);
		printf("%lld",dfs(w,pos1,t));
		if(q!=0) printf(" ");
	}
	printf("\n"); 
	return ;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--) solve();
	return 0;
}