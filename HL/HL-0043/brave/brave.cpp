#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,s;
long long b,r,y,a[550000],x[550000],h[200000001];
int main()
{
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>q;
		for(int j=1;j<=n;j++) cin>>a[j];
		for(int j=1;j<=n;j++) cin>>x[j];
		for(int j=1;j<=q;j++)
		{
			for(int z=1;z<=n;z++) 
			{
				if(x[z]-x[1]>200000000) continue;
				h[x[z]-x[1]]=a[z];
			}
			cin>>b>>y>>r;
			y-=x[1];
			s=1;
			while(r>0)
			{
				y+=s;
				if(y>=0&&y<=x[n]-x[1])
				{
					if(h[y]!=0&&h[y]<=b) 
					{
						b+=h[y];
						h[y]=0;
					}
					else if(h[y]!=0&&h[y]>b) s*=-1;
				}
				r--;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
