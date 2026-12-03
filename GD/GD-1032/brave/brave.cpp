#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int o=1;o<=t;o++){
		long n,q;
		cin>>n>>q;
		int a[n];
		for(long i=0;i<n;i++){
			cin>>a[i];
		}
		long x[n];
		for(long i=0;i<n;i++){
			cin>>x[i];
		}
		long j[q][3];
		for(long i=0;i<q;i++){
			cin>>j[i][0]>>j[i][1]>>j[i][2];
			long ans=j[i][0];
			long f1=j[i][1],f2=j[i][1];
			int zf=0;
			for(long r=1;r<=j[i][2];r++){
				if(f1>x[n-1]){
					break;
				}
				if(zf){
					f1--;
					f2--;
					for(long y=0;y<n;y++){
						if(x[y-1]<=f1 && x[y]>=f1 && a[y-1]>ans && a[y]>ans){
							break;
						}						
						if(f1==x[y] && ans>=a[y]){
							ans+=a[y];
							a[y]=0;
						}else if(f1==x[y] && ans<a[y]){
							f2=f1;
							f1=j[i][1];
							zf=0;
							break;
						}
					}				
				}else{
					f2++;
					for(long y=0;y<n;y++){
						if(x[y-1]<=f1 && x[y]>=f1 && a[y-1]>ans && a[y]>ans){
							break;
						}
						if(f2==x[y] && ans>=a[y]){
							ans+=a[y];
							a[y]=0;
						}else if(f2==x[y] && ans<a[y]){
							f1=f2;
							zf=1;
							break;
						}
					}				
				}				
			}
			cout<<ans<<" ";
		}
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
