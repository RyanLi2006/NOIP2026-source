#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+7;
int a[N],xx[N],vis[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
	 	int n,q;
	 	cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
	 	for(int i=1;i<=n;i++)cin>>xx[i];
	 	while(q--){
	 		int b,y,r;
			cin>>b>>y>>r;
			int now=1;
			int l=1,rr=n+1,mid,d;
			for(int i=1;i<=n+1;i++)a[i]=0;
			while(l<rr)
			{
				mid=(l+rr)/2;
				if(y<=xx[mid]){
					rr=mid;d=mid;
				}
				else {
					l=mid+1;
				}
			}
			//cout<<d<<"!";
			while(r>=0){
				if(r<abs(xx[d]-y)){
					cout<<b<<" ";
					break;
				}
				r-=abs(xx[d]-y);
				
				y=xx[d];
				int nonr=0,nonl=0;
				if(b>=a[d])
				{
					b+=a[d];
					
					a[d]=0;
					if(now==1)
					{
						nonr=0;
					}
					if(now==-1)
					{
						nonl=0;
					}
				}
				else
				{
					if(now==1)
					{
						nonr=1;
					}
					if(now==-1)
					{
						nonl=1;
					}
					now*=-1;
				}
				if(nonr==1&&nonl==1)
				{
					cout<<b<<" ";
					break;
				}
				d+=now;
				if(d>n||d==0){
					cout<<b<<" ";
					break;
				}
			}
		}
		cout<<"\n";	
	}
	return 0;
}

