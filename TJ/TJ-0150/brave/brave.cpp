#include <bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,r;
int a[500005];
int x[500005];
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>q;
		for(int j=1;j<=n;j++){
			cin>>a[j];
		}
		for(int j=1;j<=n;j++){
			cin>>x[j];
		}
		for(int j=1;j<=q;j++){
		    cin>>b>>y>>r;
		    for(int k=1;k<=n;k++)
		    {
			    if(y<=x[k])
			    {
				    r+=y;
				    y=k;
				    break;
			    }
		    }
		    if(y>x[n])
		    {
		    	cout<<b<<endl;
		    	continue;
			}
		    while(r>=(x[y+1]-x[y])&&y>=0&&y<=n)
		    {
			    if(b>=a[y]){
				    r-=(x[y+1]-x[y]);
				    b+=a[y];
				    a[y]=0;
				    y++;
			    }
			    else{
				    r-=(x[y]-x[y-1]);
				    y--;
		        }
		    }
		    cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
