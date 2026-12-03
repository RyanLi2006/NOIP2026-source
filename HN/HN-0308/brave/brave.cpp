#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[50000],x[50000],b[50000],y[50000],r[50000],sum[50000],o,p,first,last;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		for(int j=1;j<=n;j++){
			cin>>a[j];
		}
		sum[0]=0;
		for(int j=1;j<=n;j++){
			cin>>x[j];
			sum[j]=sum[j-1]+a[j];
		}
		for(int j=1;j<=q;j++){
			first=0;last=0;
			cin>>b[j]>>y[j]>>r[j];
			for(int k=1;k<=n;k++){
				if(x[k]>y[j]){
					o=k-1;p=k;break;
				}
			}
			if(o==0){
				for(int k=p;k<=n;k++){
					if(b[j]-sum[o]+sum[k-1]<a[k]){
						first=k;break;
					}
				}
				if(first==0){
					int m=r[j]+y[j];
					for(int k=p;k<=n;k++){
						if(m>=x[n]){m=k;break;}
						if(x[k]>m){m=k-1;break;}
					}
					cout<<b[j]-sum[o]+sum[m]<<" ";
				}
				else{
					int m=r[j]+y[j];int g=0;
					for(int k=p;k<=first;k++){
						
						if(x[k]>m){g=k-1;break;}
					}
					if(g!=0)cout<<y[j]-sum[o]+sum[g];
				
			
			else{
					for(int k=p;k<=n;k++){
					if(b[j]-sum[o]+sum[k-1]<a[k]){
						first=k;break;
					}
				}
				if(first==0){
					int m=r[j]+y[j];
					for(int k=p;k<=n;k++){
						if(m>=x[n]){m=k;break;}
						if(x[k]>m){m=k-1;break;}
					}
					cout<<b[j]-sum[o]+sum[m]<<" ";
				}
				else{
					int m=r[j]+y[j];int g=0;
					for(int k=p;k<=first;k++){
						
						if(x[k]>m){g=k-1;break;}
					}
					if(g!=0){
						cout<<y[j]-sum[o]+sum[g]<<" ";
					}
					else{
							for(int k=o;k>=1;k--){
							if(b[j]-sum[k]+sum[first-1]<a[k]){
								last=k;break;
							}
						}
						if(last==0){
							int m=r[j]-2*x[first]-y[j];
							for(int k=o;k>=1;k--){
								if(y[i]-x[k]>m){
									g=k;break;
								}
							}
							cout<<y[j]-sum[g]+sum[first-1]<<" ";
							
						}
						else{
							int m=r[j]-2*x[first]-y[j];
							for(int k=o;k>=1;k--){
								if(y[i]-x[k]>m){
									g=k;break;
								}
							}
							if(g>last){
								cout<<y[j]-sum[g]+sum[first-1]<<" ";
							}
							else{
								cout<<y[j]-sum[last]+sum[first-1]<<" ";
							}
						}
					}
				}
				}
		}
		cout<<endl;
	}
}}
	return 0;
}
