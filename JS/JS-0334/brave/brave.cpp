#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a[500005],x[500005],ans;
int pre[500005],nxt[500005];
int myabs(int x)
{
	if(x>0) return x;
	else return -x;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			for(int i=1;i<=n;i++)
			{
				pre[i]=i-1;
				nxt[i]=i+1;
				if(i==1) pre[i]=0;
				if(i==n) nxt[i]=0;
			}
			pre[0]=0;nxt[0]=0;pre[n+1]=0;nxt[n+1]=0;
			int b,y,r,dir=1,nowx,count=0;
			ans=0;
			cin>>b>>y>>r;
			nowx=upper_bound(x+1,x+n+1,y)-x;
			r-=myabs(x[nowx]-y);
			while(r>=0)
			{
				if(nowx==0||nowx>n) break;
				if(b>=a[nowx]) 
				{
					if(nxt[nowx])pre[nxt[nowx]]=pre[nowx];
					if(pre[nowx])nxt[pre[nowx]]=nxt[nowx];
					b+=a[nowx];
					count=0;
				}
				else
				{
					dir=dir^1;
					if(count) break;
					count++;
				}
				int prenowx=nowx;
				if(dir) nowx=nxt[nowx];
				else nowx=pre[nowx];
				if(nowx==0||nowx>n) break;
				r-=myabs(x[prenowx]-x[nowx]);
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}

