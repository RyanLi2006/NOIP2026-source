#include<bits/stdc++.h>
using namespace std;
long long a[600005],x[600005],qzh[600005];
long long xu[600005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		long long n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			qzh[i]=qzh[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		x[0]=-3000000000000000000;
		x[n+1]=3000000000000000000;
		if(C<=9){
			for(int i=1;i<=q;i++){
				long long b,y,w;
				cin>>b>>y>>w;
				int r=lower_bound(x+1,x+n+2,y)-x;
				int l=r-1,op=0;
				while(1){
					// if(x[r]<=y||x[l]>=y)cout<<"?",exit(0);
					if(a[l]>b&&a[r]>b)break;
					if(op==0){
						if(y+w>=x[r]){
							w-=x[r]-y;
							y=x[r];
							if(b>=a[r])b+=a[r],r++;
							else op=1;
						}
						else  break;
					}
					else{
						if(y-w<=x[l]){
							w-=y-x[l];
							y=x[l];
							if(b>=a[l])b+=a[l],l--;
							else op=0;
						}
						else  break;
					}
				}
				cout<<b<<" ";
			}
		}
		else if(C>=10&&C<=12){
			for(int i=1;i<=q;i++){
				long long b,y,w;
				cin>>b>>y>>w;
				int r=lower_bound(x+1,x+n+2,y)-x;
				int l=r-1,op=0;
				while(1){
					// if(x[r]<=y||x[l]>=y)cout<<"?",exit(0);
					if(a[l]>b&&a[r]>b)break;
					if(op==0){
						if(y+w>=x[r]){
							w-=x[r]-y;
							y=x[r];
							if(b>=a[r])b+=a[r],r++;
							else op=1;
						}
						else  break;
					}
					else{
						if(y-w<=x[l]){
							w-=y-x[l];
							y=x[l];
							if(b>=a[l])b+=a[l],l--;
							else op=0;
						}
						else  break;
					}
					if(b>=30){
						// cout<<"!";
						if(op==0){
							b+=qzh[(upper_bound(x+1,x+n+2,y+w)-x)-1]-qzh[r-1];
						}
						else{
							b+=qzh[l]-qzh[(lower_bound(x+1,x+n+2,y-w)-x)-1];
						}
						break;
					}
				}
				cout<<b<<" ";
			}
		}
		else if(C>=15&&C<=17){
			long long add=0;
			xu[0]=1;
			for(int i=1;i<=n;i++){
				xu[i]=max(xu[i-1],a[i]-add);
				// cout<<xu[i]<<" ";
				add+=a[i];
			}
			// cout<<"\n";
			for(int i=1;i<=q;i++){
				long long b,y,w;
				cin>>b>>y>>w;
				int l=1,r=n;
				while(l<=r){
					int mid=(l+r)/2;
					if(xu[mid]<=b){
						l=mid+1;
					}
					else{
						r=mid-1;
					}
				}
				int rt=(upper_bound(x+1,x+n+2,y+w)-x-1);
				int dd=min(rt,l-1);
				cout<<b+qzh[dd]<<" ";
			}
		}
		else{
			for(int i=1;i<=q;i++){
				long long b,y,w;
				cin>>b>>y>>w;
				int r=lower_bound(x+1,x+n+2,y)-x;
				int l=r-1,op=0;
				while(1){
					// if(x[r]<=y||x[l]>=y)cout<<"?",exit(0);
					if(a[l]>b&&a[r]>b)break;
					if(op==0){
						if(y+w>=x[r]){
							w-=x[r]-y;
							y=x[r];
							if(b>=a[r])b+=a[r],r++;
							else op=1;
						}
						else  break;
					}
					else{
						if(y-w<=x[l]){
							w-=y-x[l];
							y=x[l];
							if(b>=a[l])b+=a[l],l--;
							else op=0;
						}
						else  break;
					}
				}
				cout<<b<<" ";
			}
		}
		cout<<"\n";

	}
	return 0;
}