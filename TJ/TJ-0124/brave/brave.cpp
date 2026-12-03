#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,v[500010],l_,r_,w[5000010];
//int x[2000000011],s[2000000011];
long long N,Q,a[500010],x[500010],b[500010],y[500010],r[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int k=1;k<=t;k++){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			//x_[x[i]+1000000001]++;
		}
//		for(long long i=1;i<=2000000011;i++){
//			s[i]=s[i-1]+x_[i];
//		}
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
			for(int j=1;j<=n;j++){
				if(x[j]>y[i]){
					l_=j-1;
					r_=j;
				}
			}
			while(r[i]>=0){
				if(w[i]==0){
					if(x[r_]-y[i]<=r[i]&&b[i]>=a[r_]&&v[r_]==0){
						r[i]-=x[r_]-y[i];
						b[i]+a[r_];
						v[r_]++;
						//r_++;
						
					}
					else if(x[r_]-y[i]>r[i]) {
						cout<<b[i]<<" ";
						break;
						r_++;
					}
				}
				else{
					if(y[i]-x[l_]<=r[i]&&b[i]>=a[r_]&&v[l_]==0&&l_>=1){
						r[i]-=y[i]-x[l_];
						b[l_]+=a[l_];
						v[l_]++;
					}
					else {
						cout<<b[i]<<" ";
						break;
					}
					l_--;
				}
				
				
			}
		}
	}
	cout<<"\n";
	return 0;
} 
