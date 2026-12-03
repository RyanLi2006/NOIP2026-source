#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q;
int a[600011],x[600011];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t){
		t--;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q){
			q--;
			long long b,y,r;cin>>b>>y>>r;
			int u=n+1,v=0,k=1;//u代表向前第一个还没有被挑战的位置，v表示向后还没有被挑战的位置 k代表朝向 若为1即为前
			int lx=1,rx=n;
			while(lx<=rx){
				int mid=(lx+rx)/2;
				if(x[mid]>=y)rx=mid-1,u=mid;
				else lx=mid+1;
			}
			if(u>n){cout<<b<<" ";continue;}
			lx=1,rx=n;
			while(lx<=rx){
				int mid=(lx+rx)/2;
				if(x[mid]<=y)lx=mid+1,v=mid;
				else rx=mid-1;
			}
			r-=x[u]-y;y=x[u];
			while(r>=0){
				if((k==1&&u>n)||(k==0&&v==0)||(a[u]>b&&a[v]>b)){break;}
				if(k==1){
					if(b>=a[u]){
						b+=a[u];
						u+=1;
						r-=x[u]-y;
						y=x[u];
					}
					else{
						k=0;
						r-=y-x[v];
						y=x[v];
					}
				}
				else{
					if(b>=a[v]){
						b+=a[v];
						v-=1;
						r-=y-x[v];
						y=x[v];
					}
					else{
						k=1;
						r-=x[u]-y;
						y=x[u];
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
}