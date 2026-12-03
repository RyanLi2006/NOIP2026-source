#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;//cout<<c<<" "<<t<<endl;
	for(int i=1;i<=t;i++){
		int a[100010],vis[100010];
		memset(a,0,sizeof(a));
		memset(vis,0,sizeof(vis));
		int n,q;cin>>n>>q;
		for(int j=1;j<=n;j++){
			cin>>a[j];//cout<<a[j]<<" ";
		} 
		//cout<<endl;
		for(int j=1;j<=n;j++){
			int m;cin>>m;
			vis[m+50000]=j;
			//cout<<m+50000<<" "<<a[j]<<endl;
		} 
		//cout<<a[vis[50003]]<<endl<<endl<<endl;
		for(int j=1;j<=q;j++){
			int die[100010];
			int b,y,r;cin>>b>>y>>r;
			int fa=1;y+=50000;
			
			for(int k=1;k<=r;k++){
				
				if(y>=100000 || y<=-100000)break;
				y+=fa;//cout<<y<<" ";
				if(vis[y] && !die[vis[y]]){
					//cout<<vis[y]<<endl;
					if(b>=a[vis[y]]){
						b+=a[vis[y]];
						die[y]=1;
					}
					else fa=-1;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	
	return 0;
} 
