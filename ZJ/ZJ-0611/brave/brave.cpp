#include <iostream>
#include <cstring>
#include <algorithm>
#include <map>
using namespace std;
const int N=5e5+5;
long long a[N];
long long sum[N];
long long n,q,c,t;
long long x[N];
bool vis[N];
long long b,y,r;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	//int record=0;
	while(t--){
		cin>>n>>q;
		//memset(sum,0,sizeof(sum));
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
//		record=-1;
		for(int i=1;i<=n;i++){
			sum[i]=a[i]+sum[i-1];
			//if(sum[i-1]+b>=a[i]) record;
		} 
		while(q--){
			//record++;
			cin>>b>>y>>r;
//			if(record==1020){
//				for(int i=1;i<=n;i++) cout<<a[i]<<' ';
//				cout<<"\n";
//				for(int i=1;i<=n;i++) cout<<x[i]<<' ';
//				cout<<'\n';
//				cout<<b<<' '<<y<<' '<<r<<'\n';
//				return 0;
//			}
			if(((c<=17&&c>=15)||y<x[1])){
				int p=1;
//				int pp=upper_bound(x+1,x+1+n,r+y)-x-1;
//				ppp=
				while(p<=n&&sum[p-1]+b>=a[p]&&x[p]<=r+y){
					p++;
				}
//				if(sum[p-1]+b==371702933851){
//					cout<<record;
//					return 0;
//				}
				cout<<sum[p-1]+b<<' ';
			}
			else{
				if(y>x[n]){
					cout<<b<<' ';
					continue;
				}
				memset(vis,0,sizeof(vis));
				if(1){
					int ll,lk;
					int k=upper_bound(x+1,x+1+n,y)-x;
					long long sum=x[k]-y;
					int l=k-1;
					int dir=1;
					while(sum<=r){
						ll=l,lk=k;
						//cout<<'['<<l<<" "<<k<<']'<<b<<'\n';
						//cout<<sum<<'\n';
						if(dir==1&&k>n) break;
						if(dir==-1&&l<1) break;
						bool fl=0;
						//cout<<b<<'\n';
						if(dir==1){
							while(a[k]<=b&&k<=n&&sum<=r){
								//cout<<'['<<l<<" "<<k<<']';
								fl=1;
								b+=a[k];
								k++;
								sum+=x[k]-x[k-1];
							}
							if(dir==1&&k>n) break;
							dir=-1;
							sum+=x[k]-x[l];	
						}
						if(dir==-1){
							while(l>=1&&a[l]<=b&&sum<=r){
//								cout<<'['<<l<<" "<<k<<']';
//								cout<<a[l]<<"->";
								fl=1;
								b+=a[l];
								l--;
								sum+=x[l+1]-x[l];
								//cout<<b<<"bbb";
							}
							if(dir==-1&&l<1) break;
							dir=1;
							sum+=x[k]-x[l];	
						}
						if(dir==1&&a[k]>b) break;
						if(dir==-1&&a[l]>b) break;
						if(ll==l&&lk==k) break;
					}
					//cout<<"\n()";
					
//					int p=y;
//					int dir=1;
//					//cout<<k<<"\n";
//					for(int i=1;i<=r;i++){
//						p+=dir;
//						//cout<<p<<"("<<b<<' '<<k<<")->";
//						if(p==x[k]){
//							if(b>=a[k]){
//								vis[k]=1;
//								b+=a[k];
//								k+=dir;
//								while(vis[k]&&k>=1&&k<=n) k+=dir;
//								if((k>n&&dir==1)||(k<1&&dir==-1))break;
//							} 
//							else{
//								dir=-dir;
//								k=lower_bound(x+1,x+1+n,p)-x;
//								if(dir==-1){
//									k-=1;
//								}
//								while(vis[k]&&k>=1&&k<=n) k+=dir;
//								if((k>n&&dir==1)||(k<1&&dir==-1))break;
//							}
//							
//							
//						}
//					}
					cout<<b<<' ';
					continue;
				}
				
				
				
				
//				int p=upper_bound(x+1,x+1+n,y)-x;
//				//cout<<p<<'\n';
//				int cnt=n;
//				int f=1;
//				int ls=p-1;
//				long long sum=0;
//				if(a[p]<=b){
//					ls=p;
//					p+=1;
//					vis[p]=1;
//					sum+=x[p]-y;
//					cnt--;
//				}
//				else{
//					ls=p;
//					
//				}
//				
////				while(p<=n&&p>=1&&sum[p-1]-sum[ls]+b>=a[p]&&sum+x[p]-x[p-1]<=r){
////					sum+=x[p]-x[p-1];
////					p++;
////					
////				}
			}
		} 
		cout<<'\n';
	}
	//cout<<record;
	return 0;
}