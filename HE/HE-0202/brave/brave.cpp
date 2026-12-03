#include<bits/stdc++.h>
using namespace std;
int a[10001],x[10001],b[10001],y[10001],r[10001];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	long long n,q;
	cin>>n>>q;
	for(int i=1;i<=t;i++){
		
		for(int j=1;j<=n;j++){
			cin>>a[j];
		}
		for(int j=1;j<=n;j++){
			cin>>x[j];
		}
		for(int j=1;j<=q;j++){
			cin>>b[j]>>y[j]>>r[j];
		}
	}
	for(int g=1;g<=q;g++){
		int w=1;
		int f=2;
		for(int i=1;i<=r[g];i++){
			int j;
			
			for(j=1;j<=n;j++){
				if(x[j]==y[w]){
					break;
				}
			}
			if(a[j]<=b[i]&&x[j]!=0){
				b[i]=b[i]+a[j];
				x[j]=0;
				a[j]=0;
				cout<<b[i]<<" ";
				f=1;
				w++;
			}
			if(a[j]>b[i]&&x[j]!=0){
				if(f%2==0){
					w--;
				}
				if(f%2==1){
					w++;
				}
				
				f++;
				cout<<b[i]<<" ";
			}
			if(x[j]==0){
				if(f%2==0){
					w--;
				}
				if(f%2==1){
					w++;
				}
				cout<<b[i]<<" ";
			}
		}
		cout<<endl;
	}
	
	
	
	return 0;
} 
