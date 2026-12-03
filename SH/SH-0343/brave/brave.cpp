#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		int a[n+1]={},x[n+1]={};
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		
		int num=n;
		for(int i=1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			int fang=1;
			num=n;
			int m=lower_bound(x+1,x+1+n,y)-x;
			bool vis[n+1]={};
			bool q=true,w=true;
			for(int j=0;j<=r;){
				if(fang==1){
				while(vis[m]==true)m++;
				if(m==n+1)break;
				if(m==0)break;
				j+=x[m]-y;
				if(j>r)break;
				y=x[m];
				if(a[m]<=b)b+=a[m],vis[m]=true,m++,num--,q=true;
				else fang=-1,m--,q=false;
				if(m==n+1)break;
				if(m==0)break;
				if(!(q||w))break;
			}
			else{
				while(vis[m]==true)m--;
				if(m==n+1)break;
				if(m==0)break;
				j+=y-x[m];
				if(j>r)break;
				y=x[m];
				if(a[m]<=b)b+=a[m],vis[m]=true,m--,num--,w=true;
				else fang=1,m++,w=false;
				if(!(q||w))break;
				if(m==n+1)break;
				if(m==0)break;
			}
			if(num==0)break;
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	
	return 0;
}
