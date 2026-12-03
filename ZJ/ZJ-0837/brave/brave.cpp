#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],x[500005],y,b,r,s;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		s++;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-9e18;
		a[0]=9e18;
		x[n+1]=9e18;
		a[n+1]=9e18;
		while(q--){
			cin>>b>>y>>r;
			long long L,R,ll=0,rr=n+1;
			while(ll<=rr){
				long long mid=(ll+rr)/2;
				if(a[mid]<y){
					L=mid;
					ll=mid+1;
				}
				else{
					rr=mid-1;
				}
			}
			R=L+1;
			for(int i=0;i<=n;i++){
				if(y>x[i]&&y<x[i+1]){
					L=i;
					R=i+1;
					break;
				}
			}
			bool B=1,C=1,D=1;
			while(r>0){
				if(B){
					if(x[R]-y>r)break;
					else if(a[R]>b){
						B=0;
						if(!D)break;
						C=0;
						r-=(x[R]-y);
						y=x[R];
					}
					else{
						C=1;
						D=1;
						r-=(x[R]-y);
						y=x[R];
						b+=a[R];
						R++;
					}
				}
				else{
					if(y-x[L]>r)break;
					else if(a[L]>b){
						B=1;
						if(!C)break;
						D=0;
						r-=(y-x[L]);
						y=x[L];
					}
					else{
						D=1;
						C=1;
						r-=(y-x[L]);
						y=x[L];
						b+=a[L];
						L--;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	
	return 0;
}

