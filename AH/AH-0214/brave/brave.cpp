#include <bits/stdc++.h>
#define int long long
using namespace std;
struct Node{
	int id,x;
}a[500010];
int x[500010],s[500010];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,k;
	int f=1;
	cin>>c>>k;
	while(k--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i].id;
		for(int i=1;i<=n;i++) cin>>a[i].x,x[a[i].x]=1,s[a[i].x]=a[i].id;
		for(int i=1;i<=q;i++)
		{
			int j,p,t;
			cin>>j>>p>>t;
			f=1;
			if(t>10000) t=1000;	
			for(int i=t;i>0;i--)
			{
				if(f>0) p++;
				else p--;
				if(x[p]==0) 
				{
					continue;
				}
				else if(j>=s[p])
				{
					j+=s[p];
				}
				else{
					f*=-1;
				}
			}
			cout<<j<<" ";
		}
		for(int i=1;i<=n;i++) a[i].id=0,a[i].x=0;
		memset(s,0,0x3f);
		memset(x,0,0x3f);
		cout<<endl;
	}
	return 0;
}
