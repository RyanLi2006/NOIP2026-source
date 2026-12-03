#include<bits/stdc++.h>
using namespace std;
#define int long long

const int maxn=5e5+5;
int c,t;
int n,q;
int a[maxn];
int x[maxn];
bool vis[maxn];

void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(int i=1;i<=n;i++)
	{
		cin>>x[i];
	}
	while(q-->0)
	{
		for(int i=1;i<=n;i++)
		{
			vis[i]=0;
		}
		int b,pos,tim;
		cin>>b>>pos>>tim;
		int sid=1;
		int lnxt=lower_bound(x+1,x+n+1,pos)-x;
		int rnxt=lower_bound(x+1,x+n+1,pos)-x;
		lnxt--;
		while(tim>=0)
		{
			int nxt=0;
			if(sid)
			{
				nxt=rnxt;
				if(rnxt==n+1)
				{
					cout<<b;
					if(q>0)
					{
						cout<<" ";
					}
					break;
				}
			}
			else
			{
				nxt=lnxt;
				if(lnxt==0)
				{
					cout<<b;
					if(q>0)
					{
						cout<<" ";
					}
					break;
				}
			}
			int curx=x[nxt];
			int cura=a[nxt];
			int dis=max(curx-pos,pos-curx);
			if(dis>tim)
			{
				cout<<b;
				if(q>0)
				{
					cout<<" ";
				}
				break;
			}
			tim-=dis;
			pos=curx;
			if(cura>b)
			{
				if(vis[nxt])
				{
					cout<<b;
				if(q>0)
				{
					cout<<" ";
				}
					break;
				}
				sid=!sid;
				vis[nxt]=1;
			}
			else
			{
				b+=cura;
				if(sid)
				{
					rnxt++;
				}
				else
				{
					lnxt--;
				}
			}
		}
	}
	cout<<endl;
	return;
}

int sum2[maxn];
int jian2[maxn];
int pre_maxi[maxn];

void solve2()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum2[i]=sum2[i-1]+a[i];
		jian2[i]=a[i]-sum2[i-1];
		pre_maxi[i]=max(pre_maxi[i-1],jian2[i]);
	}
	for(int i=1;i<=n;i++)
	{
		cin>>x[i];
	}
	while(q-->0)
	{
		int b,pos,tim;
		cin>>b>>pos>>tim;
		int maxr=upper_bound(x+1,x+n+1,tim+pos)-x;
		maxr--;
		int can_defeat=upper_bound(pre_maxi+1,pre_maxi+n+1,b)-pre_maxi;
		can_defeat--;
		int li=sum2[min(maxr,can_defeat)];
		cout<<li+b;
		if(q>0)
		{
			cout<<" ";
		}
	}
	cout<<endl;
	return;
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t-->0)
	{
		if(c==15 or c==16 or c==17)
		{
			solve2();
		}
		else
		{
			solve();
		}
	
	}
	return 0;
} 
