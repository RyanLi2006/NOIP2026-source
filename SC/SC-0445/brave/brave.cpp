#include <bits/stdc++.h>
using namespace std;
int main()
{
//	sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	int n,q;
	cin>>n>>q;
	int a[10005]={0};
	int x[10005],g[10005]={0};
	for(int j=0;j<n;j++)
	{
		cin>>a[n]>>x[n];
		g[x[n]]=a[n];
	}
	for(int j=0;j<=t;j++){
		for(int i=1;i<=q;i++)
		{
			int b,y,r;
			cin>>b>>y>>r;
			while(r--){
				y++;
				if(g[y]!=0){
					b>=g[y]?b=b+g[y]:b=b;
					if(b>=g[y]) g[y]=0;
					if(b<g[y]) {
						while(r--){
							y--;
							if(g[y]!=0){
								b>=g[y]?b=b+g[y]:b=b;
								if(b>=g[y]) g[y]=0;
								if(b<g[y]) break;
							}
						}
					}	
				}
			}
			cout<<b;
		}
	}
	return 0;
}
