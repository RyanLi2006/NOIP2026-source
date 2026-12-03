#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define For(i,a,b) for(int i=a;i<=b;i++)
const int N=1e6+5;
ll c,n,q,a[N],x[N],s[N],pre[N];
bool vis[N];
void solve()
{
	cin>>n>>q;
	For(i,1,n)cin>>a[i];
	For(i,1,n)cin>>x[i]; 
	if(c>=15&&c<=17)
	{
		For(i,1,n)
		{
			pre[i]=a[i]-s[i-1];
			s[i]=s[i-1]+a[i];
		}
		For(i,1,n)pre[i]=max(pre[i],pre[i-1]);
		while(q--)
		{
			ll b,y,r;
			cin>>b>>y>>r;
			int t=upper_bound(pre+1,pre+1+n,b)-pre-1;
			int tt=upper_bound(x+1,x+1+n,y+r)-x-1;
			cout<<s[min(t,tt)]+b;
			if(q!=0)cout<<' ';
		}
		cout<<'\n';
		return ;
	}
	while(q--)
	{
		ll b,y,r;
		cin>>b>>y>>r;
		if(y>x[n])
		{
			cout<<b;
			if(q!=0)cout<<' ';
			continue;
		}
		int fl=1,i=lower_bound(x+1,x+1+n,y)-x;
		bool fi=1;
		memset(vis,0,sizeof vis);
		if(x[i]==y)
		{
			if(b>=a[i])vis[i]=1,b+=a[i];
			else fl=-1;
		}
		if(fl==1)i--; 
		while(r>=0)
		{
			if(fl==1)
			{
				if(i==n)break;
				i++;
				if(fi)r-=x[i]-y,fi=0;
				else r-=x[i]-x[i-1];
				if(r<0)break;
				if(vis[i])continue;
				if(b>=a[i])vis[i]=1,b+=a[i];
				else fl=-1;						
			}		
			else
			{
				if(i==1)break;
				i--;
				if(fi)r-=y-x[i],fi=0;
				else r-=x[i+1]-x[i];
				if(r<0)break;
				if(vis[i])continue;
				if(b>=a[i])vis[i]=1,b+=a[i];
				else fl=1;
			}
		}	
		cout<<b;
		if(q!=0)cout<<' ';
	} 
	cout<<'\n';
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T;
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0); 
	cin>>c>>T;
	while(T--)solve(); 
	return 0;
}
