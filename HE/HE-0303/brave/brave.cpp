#include<bits/stdc++.h>
using namespace std;
int id,t;
int n,q;
long long a[500005];
long long x[500005];
long long b,y,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>id>>t;
	while(t--){
		cin>>n>>q;
		for(int i=0;i<=n+1;i++){
			a[i]=0;
			x[i]=0;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>r;
			int ll=y-1,rr=y+1;
			int lid=-2e9,rid=-2e9;
			for(int i=1;i<=n;i++){
				if(x[i]<y){
					ll=x[i];
					lid=i;
				}
				if(x[i]>y){
					rr=x[i];
					rid=i;
					break;
					
				}
			}
			x[0]=-2e9;
			x[n+1]=-2e9;
			int k=1;
			bool flag=0;
			while(r){
				if(k==1){
					if(rid!=-2e9){
					//	cout<<"A";
						if(rr-y>r){
						//	cout<<"B";
							cout<<b<<" ";
							flag=1;
							break;
						}
						if(a[rid]<=b){
						//	cout<<"C";
							b+=a[rid];
							r-=(rr-y);
							y=rr;
							rr=x[rid+1];
							rid++;
							if(rid>n){
								rid=-2e9;
							}
						}
						else{
						//	cout<<"D";
							r-=(rr-y);
							y=rr;
							k=0;
						}
					}
					else{
					//	cout<<"E";
						cout<<b<<" ";
						flag=1;
						break;
					}
				}
				else if(k==0){
					if(lid!=-2e9){
						if(y-ll>r){
							cout<<b<<" ";
							flag=1;
							break;
						}
						if(a[lid]<=b){
							b+=a[lid];
							r-=(y-ll);
							y=ll;
							ll=x[lid-1];
							lid--;
							if(lid<1){
								lid=-2e9;
							}
						}
						else{
							cout<<b<<" ";
							flag=1;
							break;
						}
					}
					else{
						cout<<b<<" ";
						flag=1;
						break;
					}
				}
			}
			if(flag==0){
				cout<<b<<" ";
			}
		}
		cout<<endl;
	}
	return 0;
}
