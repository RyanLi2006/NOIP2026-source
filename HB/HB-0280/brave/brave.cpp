#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+5;
int c,t;
int n,q;
int a[maxn],x[maxn];
int pre[maxn],nxt[maxn];
int nxt_p;
long long b,y,r,d;
long long cost;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			d=1;
			for(int i=1;i<=n;i++)
				pre[i]=i-1,nxt[i]=i+1;
			nxt_p=upper_bound(x+1,x+1+n,y)-x;
			while(r)
			{
				if(nxt_p>n)
					break;
				cost=abs(x[nxt_p]-y);
				if(cost>r)
					break;
				y=x[nxt_p];
				r-=cost;
				if(b>=a[nxt_p])
					b+=a[nxt_p],pre[nxt[nxt_p]]=pre[nxt_p],nxt[pre[nxt_p]]=nxt[nxt_p];
				else
				{
					d=-d;
					if((a[nxt[nxt_p]]>b&&d==1)||(a[pre[nxt_p]]>b&&d==-1))
						break;
				}
				if((pre[nxt_p]<1&&d==-1)||(nxt[nxt_p]>n&&d==1))
					break;
				if(d==1)
					nxt_p=nxt[nxt_p];
				else
					nxt_p=pre[nxt_p];
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
