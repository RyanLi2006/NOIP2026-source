//SN-0179 邢雅暄 西北工业大学附属中学 
#include<bits/stdc++.h>

using namespace std;
int c,t;
int n,q;
int a[1000],b[1000],x[1000];
bool vis[1000];
bool re,re2;

void solve(int fn,int pos,int t)
{
	bool fin=false;
	re=false;
	re2=false;
	int f=fn;
	for(int i=pos+1;i<=x[n];i++)
	{
		t--;
		if(t<0)
		{
			fin=true;
			break;
		}
		pos=i;
		if(vis[i])
		{
			if(f>=a[i])
			{
				f=f+a[i];
				vis[i]=false;
			}
			else
			{
				re=true;
				break ;
			}
		}
	}
	if(fin) cout<<f<<" ";
	cout<<f;
	if(re&&t>0)
	{
		pos--;
		t--;
		for(int i=pos-1;i>=x[1];i--)
		{
			t--;
			if(t<0)
			{
				fin=true;
				break;
			}
			pos=i;
			if(vis[i])
			{
				if(f>=a[i])
				{
					f=f+a[i];
					vis[i]=false;
				}
				else
				{
					re2=true;
					break;
				}
			}
		}
		if(fin) cout<<f<<" ";
		if(re2&&t>0) solve(f,pos,t);
	}
}


int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>c>>t;
	while(t--)
	{
		memset(vis,0,sizeof vis);
		memset(b,0,sizeof b);
		memset(a,0,sizeof a);
		memset(x,0,sizeof x);
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>b[i];
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
			a[x[i]]=b[i];
			vis[x[i]]=true;
		}
		for(int i=1;i<=q;i++)
		{
			int u,v,s;
			cin>>u>>v>>s;
			if(v>=x[n]) cout<<u<<" ";
			else
			{
				solve(u,v,s);
			}
		}
		cout<<"\n";
	}
	return 0;
}
