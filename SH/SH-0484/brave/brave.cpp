#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int a[500005];
int x[500005];
struct poi{
	int bac,pre;
}p[500005];
int y,tar,pos,dis;
long long b;
int r;
bool dir;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0),cout.tie(0);
	ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[0]=-1e9;
		x[n+1]=1e9;
		while(q--)
		{
			for(int i=1;i<=n;i++)
			{
//				pre[i]=i-1;
//				bac[i]=i+1;
				p[i].bac=i+1;
				p[i].pre=i-1;
			}
			cin>>b>>y>>r;
			pos=y;
			tar=upper_bound(x+1,x+n+1,y)-x;
			dir=1;
			while(r>0)
			{
				dis=abs(x[tar]-pos);
				if(r<dis) break;
				r-=dis;
				pos=x[tar];
				if(b<a[tar])
				{
					dir=1-dir;	
				}
				else
				{
					b+=a[tar];
//					bac[pre[tar]]=bac[tar];
//					pre[bac[tar]]=pre[tar];
					p[p[tar].pre].bac=p[tar].bac;
					p[p[tar].bac].pre=p[tar].pre;
				}
				if(!dir)
				{
					tar=p[tar].pre;
				}
				else if(dir)
				{
					tar=p[tar].bac;
				} 
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
