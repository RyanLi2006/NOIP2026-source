#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,r,a[500010],x[500010],all[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	
	for(long long que1=1;que1<=t;que1++){
		
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
			all[i]=a[i]+all[i-1];
		} 
		for(long long i=1;i<=n;i++){
			cin>>x[i];
		}
		x[n+1]=1e10;
		x[0]=-1e10;
		for(long long que2=1;que2<=q;que2++){
			cin>>b>>y>>r;
			long long behind=0,forward=n+1;
			while(behind<forward-1){
				long long mid=(behind+forward)/2;
				if(y<x[mid]){
					forward=mid;
				}else{
					behind=mid;
				}
			}
			//cout<<behind<<" "<<forward<<endl;
			long long time=0;
			long long check=1;
			
			while(time<=r){
				//cout<<time<<endl;
				if(b<a[forward]&&b<a[behind]){
					cout<<b<<" ";
					break;
				}
				//cout<<time<<" "<<y<<" "<<b<<endl;
				if(check==1){
					while(b>=a[forward]&&forward<=n&&time<r){
						
						long long left=forward,right=n+1;
						while(left<right-1){
							//cout<<left<<" "<<right<<endl;
							long long mid=(left+right)/2;
							if(a[mid]<=b&&time+x[mid]-y<=r){
								left=mid;
							}else{
								right=mid;
							}
						}
						if(time+x[left]-y>r){
							time=r+1; 
							break;
						} 
						b+=(all[left]-all[forward-1]);
						forward=left+1;
						time=time+x[forward-1]-y;
						y=x[forward-1];
						//cout<<time<<endl;
					}
					//cout<<y<<endl;
					if(forward==n+1){
						cout<<b;
						if(que2!=q){
							cout<<" ";
						}
						break;
					}
					time=time+x[forward]-y;
					if(time>r){
						cout<<b;
						if(que2!=q){
							cout<<" ";
						}
						break;
					}
					y=x[forward];
					check=-1;
				}else{
					while(b>=a[behind]&&behind>=1&&time<r){
						long long left=0,right=behind;
						while(left<right-1){
							long long mid=(left+right)/2;
							if(a[mid]<=b&&time+y-x[mid]<=r){
								right=mid;
							}else{
								left=mid;
							}
						}
						if(time+y-x[behind]>r){
							time=r+1;
							break;
						}
						b+=(all[behind]-all[left]);
						behind=left;
						time=time+y-x[behind+1];
						y=x[behind+1];
						//cout<<right<<endl;
					}
					if(behind==0){
						cout<<b;
						if(que2!=q){
							cout<<" ";
						}
						break;
					}
					time=time+y-x[behind];
					if(time>r){
						cout<<b;
						if(que2!=q){
							cout<<" ";
						}
						break;
					}
					y=x[behind];
					check=1;
				}
			}
		}
		cout<<"\n";
	}
	return 0;
}

