#include<bits/stdc++.h>
using namespace std;

long long cc,t;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>cc>>t;
	while(t--){
		long long n=0,q=0,a[500005]={0},x[500005]={0},b[500005]={0},y[500005]={0},r[500005]={0};
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int j=1;j<=q;j++){
			cin>>b[j]>>y[j]>>r[j];
			long long ii=1;
			while(r[j]){
				if(b[j]<a[ii]||r[j]-(x[ii]-y[j])<0||ii>n){
					break;
				}else{
					b[j]+=a[ii];
					r[j]=r[j]-(x[ii]-y[j]);
					y[j]=x[ii];
					ii++;
				}
			}
			cout<<b[j]<<" ";
		}
		cout<<endl;
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
