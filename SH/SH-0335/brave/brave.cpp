#include<bits/stdc++.h>
using namespace std;
long long dir=1,c,t,n,q,a[500002],x[500002],a_[500002],b,y,r_;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int j=1;j<=t;j++){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			a_[i]=a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r_;
			for(int i=1;i<=n;i++){
				a_[i]=a[i];
			}
			long long b_=b;
			x[n+1]=1000000000;
			dir=1;
			int l=0,r=n+1,mid=l+(r-l)/2;
			while(r-l>1){
				if(x[mid]>y){
					r=mid;
					mid=l+(r-l)/2;
				}
				else if(x[mid]<y){
					l=mid;
					mid=l+(r-l)/2;
				}
			}
			while(r_>=0){
				if((r==n+1&&dir==1)||(l==0&&dir==-1)){
					break;
				}
				if(b<a[r]&&b<a[l]){
					break;
				}
				if(dir==1){
					if(r_>=x[r]-y){
						r_-=x[r]-y;
						y=x[r];
						if(b_>=a_[r]){
							b_+=a_[r];
							a_[r]=0;
							r++;
						}
						else{
							dir*=-1;
						}
					}
					else{
						break;
					}
				}
				else{
					if(r_>=y-x[l]){
						r_-=y-x[l];
						y=x[l];
						if(b_>=a_[l]){
							b_+=a_[l];
							a_[l]=0;
							l--;
						}
						else{
							dir*=-1;
						}
					}
					else{
						break;
					}
				}
			}
			cout<<b_<<" ";
		}
		cout<<endl;
	}
	return 0;
}
