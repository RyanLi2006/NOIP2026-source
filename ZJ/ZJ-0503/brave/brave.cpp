#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+5;
int c,t,b,y,r,x1;
int n,q,vis[N];
int a[N],x[N];
int devil(int you)//right devil
{
	if(you<=x[1]) return 1;
	if(you>x[n]) return 0;
	for(int i=1;i<n;i++)
		if(x[i]<you&&x[i+1]>=you) return i+1;
}
bool trap(int you,int right,int fight)
{
	if(a[right]<=fight) return false;
	for(int i=right-1;i>=1;i--)
	{
		if(vis[i]) continue;
		if(a[i]<=fight) return false;
		else break;
	}
	return true;
}
int odessey(int pos,int ability,int time,int dir,int rdevil)
{
	if(trap(pos,rdevil,ability)) return ability;
	if(time==0) return ability;
	if(rdevil>n) return ability;
	if(dir)
	{
		if(time-(x[rdevil]-pos)<0) return ability;
		else if(ability>=a[rdevil]&&!vis[rdevil])
		{
			vis[rdevil]=1;
			return odessey(x[rdevil],ability+a[rdevil],time-(x[rdevil]-pos),1,rdevil+1);
		}
		else
		{
			return odessey(x[rdevil],ability,time-(x[rdevil]-pos),0,rdevil);
		}
	}
	else if(!dir)
	{
		if(rdevil<=1) return ability;
		if(time-(pos-x[rdevil-1])<0) return ability;
		else if(ability>=a[rdevil-1]&&!vis[rdevil-1])
		{
			vis[rdevil-1]=1;
			return odessey(x[rdevil-1],ability+a[rdevil-1],time-(pos-x[rdevil-1]),0,rdevil-1);
		}
		else return odessey(x[rdevil-1],ability,time-(pos-x[rdevil-1]),1,rdevil);
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		cin>>x[1];
		for(int i=2;i<=n;i++)
		{
			cin>>x[i];
			x[i]-=x[1];
		}
		x1=x[1];
		x[1]=0;
		
		for(int i=1;i<=q;i++)
		{
			memset(vis,0,sizeof(vis));
			cin>>b>>y>>r;
			y-=x1;
//			cout<<"start:"<<y<<" ability:"<<b<<endl;
			int temp=devil(y);
//			cout<<temp<<" ";
			if(!temp) cout<<b<<" ";
			else cout<<odessey(y,b,r,1,temp)<<" ";
		}
	}
	return 0;
}
/*listen nitwit, I got 12pts with nearly 100 lines of program.
  Also, I used almost 1.5hours to finish this rubbish
  I'm going mad
*/