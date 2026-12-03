#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,y,xx;
long long r,b;
bool vis[500001],w=1;
struct node{
	int k,x;
}a[500001]; 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i].k;
		for(int i=1;i<=n;i++) cin>>a[i].x;
		while(q--){
			cin>>b>>y>>r;xx=n+1;w=1;
			for(int i=1;i<=n;i++){
				vis[i]=0;
				if(a[i].x>y&&xx==n+1) xx=i;
			}
			int i=xx;
			while(1){
				if(w){//处理向前 
					if(a[i].x-y>r||i==n+1){
						cout<<b<<" ";
						break;
					}
					else if(vis[i]){
						i++;
						r-=a[i].x-y;
					}
					else if(b<a[i].k){
						r-=a[i].x-y;
						y=a[i].x;
						i--;
						w=0;
					}
					else{
						b+=a[i].k;
						r-=a[i].x-y;
						y=a[i].x;
						vis[i]=1;
						i++;
					}
				}
				else{//处理向后 
					if(y-a[i].x>r||i==0){
						cout<<b<<" ";
						break;
					}
					else if(vis[i]){
						i--;
						r-=y-a[i].x;
					}
					else if(b<a[i].k){
						r-=y-a[i].x;
						y=a[i].x;
						i++;
						w=1;
					}
					else{
						b+=a[i].k;
						r-=y-a[i].x;
						y=a[i].x;
						vis[i]=1;
						i--;
					}
				}
			}
		}
		cout<<endl;
	}
	return 0;
}
