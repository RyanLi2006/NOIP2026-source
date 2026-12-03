#include<bits/stdc++.h>
using namespace std;
#define ll long long
//不知道还有时间没  
//倍增：每段最少要多少，max,sum
const int N=6e5+10;
int a[N],x[N]; 
void solve()
{
	int n,q;cin>>n>>q;
	for(int i=1;i<=n;i++)  cin>>a[i];
	for(int i=1;i<=n;i++)  cin>>x[i];
	for(int tt=1;tt<=q;tt++)
	{
		vector<bool> vis(N); 
			int el=n+1,er=0;
			int lsl=el,rsl=0;
		ll b,y;ll r;cin>>b>>y>>r;
		int xx=0;
		//cout<<"\n"<<b<<" "<<y<<" "<<r<<"\n";
		int pos=lower_bound(x+1,x+n+1,y)-x;
		//cout<<"test"<<pos<<"\n";
		bool bl=0;
		while(r>=0)
		{
			while(pos<=n&&r>=0)
			{
				if(pos>=el&&pos<=er)  pos=er+1;
				r-=x[pos]-y,y=x[pos];
				if(r<0)  break;
				if(a[pos]<=b&&vis[pos]==0)  vis[pos]=1,b+=a[pos],pos++;
				else  break;
			}
			if(pos>n||r<0)
			{
				bl=1;
				cout<<b;
				break;
			}
			pos--;
			er=max(er,pos);
			while(pos>=1&&r>=0)
			{
				if(pos>=el&&pos<=er)  pos=el-1;
				r-=y-x[pos],y=x[pos];
				if(r<0)  break;
				if(a[pos]<=b&&vis[pos]==0)  vis[pos]=1,b+=a[pos],pos--;
				else break;
			}
			if(pos<1||r<0)
			{
				bl=1;
				cout<<b;
				break;
			} 
			pos++;
			er=max(er,pos);
			if(lsl==el&&rsl==er)
			{
				break;
			}
			lsl=el,rsl=er;
		}
		if(!bl)  cout<<b;
		if(tt!=q)  cout<<" ";//windows fc.exe立大功 
	}
	cout<<"\n";
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)
	{
		solve();
		//cout<<"1\n";
	}
 } 
