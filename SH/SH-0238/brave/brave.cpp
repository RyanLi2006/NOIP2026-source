#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[500005];
int x[500005];
int vis[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			memset(vis,0,sizeof(vis));
			int b,y,r;
			cin>>b>>y>>r;
			int ll=1,rr=n;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			else if(y<x[1]){
				rr=1;
			}
			else{
				while(ll<=rr-1){
					int mid=(ll+rr)/2;
					if(x[mid]>y){
						rr=mid;
						if(x[rr]>y&&x[rr-1]<y){
							break;
						}
					}
					else{
						ll=mid;
						if(x[rr]>y&&x[rr-1]<y){
							break;
						}
					}
				}
			}
//			cout<<rr<<endl;
			r=r-(x[rr]-y);
			if(r<0){
				cout<<b<<" ";
				continue;
			}
			int pos=rr;
			int f=0;
			while(1){
				int de=-1;
				for(int j=pos;j<=n;j++){//j是第多少个怪物 
					if(b>=a[j]&&vis[j]==0){
						if(r-(x[j]-x[pos])<0){
							cout<<b<<" ";
							f=1;
							break;
						}
						else{
							r=r-(x[j]-x[pos]);
							b+=a[j];
							vis[j]=1;
							pos=j;
						}
					}
					else if(b<a[j]){
						r=r-(x[j]-x[pos]);
						pos=j;
						de=j;
						break;
					}
//					cout<<pos<<endl;
				}
				if(f==1){
					break;
				}
				if(vis[n]==1){
					cout<<b<<" ";
					break;
				}
				
				
				int de1=-1;
				for(int j=pos-1;j>=1;j--){//j是第多少个怪物 
					if(b>=a[j]&&vis[j]==0){
						if(r-(x[pos]-x[j])<0){
							cout<<b<<" ";
							f=1;
							break;
						}
						else{
							r=r-(x[pos]-x[j]);
							b+=a[j];
							vis[j]=1;
							pos=j;
						}
					}
					if(b<a[j]){
						r=r-(x[pos]-x[j]);
						pos=j;
						de1=j;
						break;
					}
				}
				if(f==1){
					break;
				}
				if(vis[1]==1){
					cout<<b<<" ";
					break;
				}
				
				if(de!=-1&&de1!=-1){
					if(b<a[de]&&b<a[de1]){
						cout<<b<<" ";
						break;
					}
				}
				
			}
		}
		cout<<endl;
	}
	return 0;
}
