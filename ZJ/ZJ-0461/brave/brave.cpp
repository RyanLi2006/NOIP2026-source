#include<bits/stdc++.h>
using namespace std;
long long n,m,a[500050],x[500050],b,y,r;
bool vis[500050];
long long erf(long long l,long long r,long long key){
	while(l<=r){
		long long mid=(l+r)/2;
		if(key>x[mid]){
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
	return r;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		
		for(int k=1;k<=m;k++){
			cin>>b>>y>>r;
			long long yy=erf(1,n,y)+1;
			int f=1,ff=0;
			for(int i=1;i<=n;i++){
				vis[i]=0;
			}
			while(r>=0){
				//cout<<yy<<" ";
				if(yy>n||yy<0){
					break;
				}
				if(a[yy]>b&&a[yy-1]>b){
					break;
				}
				if(ff==2)break;
				long long t=abs(y-x[yy]);
				if(r>=t){
					r-=t;
					if(b>=a[yy]){
						if(vis[yy]==0){
							b+=a[yy];
							vis[yy]=1;
							ff=0;
						}
					}else{
						f=-f;    
						ff++;
					}
				}else{
					break;
				}
				y=x[yy];
				yy+=f;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
}