#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,q,a[500005],x[500005],vis[500005];
ll c,t;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t>0){
		t-=1;
		cin>>n>>q;
		
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		
		while(q>0){
			for(int i=1;i<=n;i++){
				vis[i]=0;
			}
			q-=1;
			ll g,z,time,id=-1;
			cin>>g>>z>>time;
			for(int i=1;i<=n;i++){
				if(z<x[i]){
					id=i;
					break;
				}
			}
			if(id==-1){
				cout<<g<<" ";
				continue;
			}
			int f=1;
			int cnt=0;
			while(time>=0&&id<=n&&id>=1){
				if(vis[id]==1){
					if(f==1){
						id+=1;
					}else{
						id-=1;
					}
					continue;
				}
				if(time-abs(x[id]-z)<0||cnt==2){
					break;
				}else{
					time-=abs(x[id]-z);
					z=x[id];
					if(g>=a[id]){
						cnt=0;
						g+=a[id];
						vis[id]=1;
					}else{
						cnt+=1;
						if(f==1){
							f=0;
						}else{
							f=1;
						}
					}
					if(f==1){
						id+=1;
					}else{
						id-=1;
					}
				}
			}
			if(q==0){
				cout<<g;
			}else{
				cout<<g<<" ";
			}
			
		}
		cout<<endl;
	}
	return 0; 
}
