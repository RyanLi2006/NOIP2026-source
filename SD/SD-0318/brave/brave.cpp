#include<iostream>
#include<algorithm>
#include<cmath>
#include<string>
using namespace std;
#define int long long
int a[5000005],b[5000005],c[5000005],d[5000005];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cc,t;
	cin>>cc>>t;
	if(cc>=15&&cc<=17){
		while(t--){
			int n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>b[i];
			}
			for(int i=1;i<=n;i++){
				c[i]=c[i-1]+a[i];
			}
			for(int i=1;i<=n;i++){
				d[i]=c[i]-c[i-1]-c[i-1];
				if(d[i]<d[i-1]){
					d[i]=d[i-1]; 
				}
			}
			for(int i=1;i<=q;i++){
				int x,y,z;
				cin>>x>>y>>z;
				int l=1,r=n;
				int ans=0;
				while(l<=r){
					int mid=(l+r)/2;
					if(x>=d[mid]&&z>=abs(b[mid]-y)){
						l=mid+1;
						ans=mid;
					}
					else{
						r=mid-1;
					}
				}
				cout<<x+c[ans]<<" ";
			}
			cout<<endl;
		}	
	}
	else if(cc>=10&&cc<=12){
		while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		for(int i=1;i<=n;i++){
				c[i]=c[i-1]+a[i];
			}
		for(int i=1;i<=q;i++){
			int x,y,z;
			cin>>x>>y>>z;
			b[0]=-2147483647;
			b[n+1]=2147483647;
			int hh=0;
			for(int j=0;j<=n;j++){
				if(b[j]<y&&b[j+1]>y){
					hh=j;
					break;
				}
			}
			int l=hh,r=hh+1;
			int fd=0;
			while((x>=a[l]||x>=a[r])&&((l>=1||fd==0)&&(r<=n||fd==1))&&z>0&&x<=30){
				//cout<<x<<" "<<y<<" "<<l<<" "<<r<<" "<<fd<<" "<<z<<" "<<b[l]<<" "<<b[r]<<endl;
				if(fd==0){
					if(z-abs(b[r]-y)>=0){
						z-=abs(b[r]-y);
						y=b[r];
						
						if(x>=a[r]){
							x+=a[r];
							r++;
						}
						else{
							fd=1;
						}
					}
					else{
						break;
					}
				} 
				else{
					if(z-abs(b[l]-y)>=0){
						z-=abs(b[l]-y);
						y=b[l];
						
						if(x>=a[l]){
							x+=a[l];
							l--;
						}
						else{
							fd=0;
						}
					}
					else{
						break;
					}
				}
				//cout<<z<<endl;
			}
			//cout<<x<<" ";
			if(x>30){
				if(fd==0){
					int ll=r,rr=n;
					int ans=r-1;
					while(ll<=rr){
						int mid=(ll+rr)/2;
						if(z>=abs(b[mid]-y)){
							ll=mid+1;
							ans=mid;
						}
						else{
							rr=mid-1;
						}
					}
					cout<<x+c[ans]-c[r-1]<<" "; 
				}
				else{
					int ll=1,rr=l+1;
					int ans=0;
					while(ll<=rr){
						int mid=(ll+rr)/2;
						if(z>=abs(b[mid]-y)){
							rr=mid-1;
							ans=mid;
						}
						else{
							ll=mid+1;
						}
					}
					cout<<x+c[ans]<<" "; 
				}
			}
			else{
				cout<<x<<" ";
			}
		}
		cout<<endl;
	}
	}
	else{
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		for(int i=1;i<=q;i++){
			int x,y,z;
			cin>>x>>y>>z;
			b[0]=-2147483647;
			b[n+1]=2147483647;
			int hh=0;
			for(int j=0;j<=n;j++){
				if(b[j]<y&&b[j+1]>y){
					hh=j;
					break;
				}
			}
			int l=hh,r=hh+1;
			int fd=0;
			while((x>=a[l]||x>=a[r])&&((l>=1||fd==0)&&(r<=n||fd==1))&&z>0){
				//cout<<x<<" "<<y<<" "<<l<<" "<<r<<" "<<fd<<" "<<z<<" "<<b[l]<<" "<<b[r]<<endl;
				if(fd==0){
					if(z-abs(b[r]-y)>=0){
						z-=abs(b[r]-y);
						y=b[r];
						
						if(x>=a[r]){
							x+=a[r];
							r++;
						}
						else{
							fd=1;
						}
					}
					else{
						break;
					}
				} 
				else{
					if(z-abs(b[l]-y)>=0){
						z-=abs(b[l]-y);
						y=b[l];
						
						if(x>=a[l]){
							x+=a[l];
							l--;
						}
						else{
							fd=0;
						}
					}
					else{
						break;
					}
				}
				//cout<<z<<endl;
			}
			cout<<x<<" ";
		}
		cout<<endl;
	}
}
	return 0;
}


