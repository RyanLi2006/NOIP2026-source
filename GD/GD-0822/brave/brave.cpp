#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[1000005],x[1000005],d,A[1000005],X[1000005];
long long b,y,r,s,e;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>A[i];
		}
		for(int i=1;i<=n;i++){
			cin>>X[i];
		}
		while(q--){
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++){
				a[i]=A[i];
			}
			for(int i=1;i<=n;i++){
				x[i]=X[i];
			}
			d=1,s=1,e=n;
			int i=0,j=lower_bound(x+s,x+e+1,y)-x;
			while(i<=r){
				i+=abs(x[j]-y);
				y=x[j];
				if(i>r){
					break;
				}
				if(d==1){
					if(b<a[j]&&b<a[j-1]){
						break;
					}
				}else{
					if(b<a[j]&&b<a[j+1]){
						break;
					}
				}
				if(b>=a[j]){
					b+=a[j];
					if(j-s<=e-j){
						for(int k=j;k>=2;k--){
							a[k]=a[k-1];
							x[k]=x[k-1];
						}
						s++;
						if(d==1){
							j++;
						}
					}else{
						for(int k=j;k<n;k++){
							a[k]=a[k+1];
							x[k]=x[k+1];
						}
						e--;
						if(d==-1){
							j--;
						}
					}
				}else{
					d=-d;
					j+=d;
				}
				if(j<s||j>e){
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
