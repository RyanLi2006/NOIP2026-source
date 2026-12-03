#include<bits/stdc++.h>
using namespace std;

int f=0;
	int n,q;
	long long b,y,r,z;
int zheng(long long a[],long long x[]);
int fan(long long a[],long long x[]){
	for(int c=z-1;c>=0;c--){
		z=c+1;
		if(y==x[0]&&a[0]<=b){
			cout<<b<<endl;
			break;
		}
		 if(y-x[c]<=r&&b>=a[c]){
			b+=a[c];
			r-=(y-x[c]);
			y=x[c];
			a[c]=0;
		}
		else if(y-x[c]<=r&&b<a[c]){
			r-=(y-x[c]);
			y=x[c];
			zheng(a,x);
			f++;
		}
		else{
			cout<<b<<endl;
			break;
		}

	}
}
int zheng(long long a[],long long x[]){
	for(z;z<n;z++){
		if(f>=2){
			cout<<b;
			break;
		}
		if(b>=a[z]&&x[z]-y<=r){
		b+=a[z];
		r-=(x[z]-y);
		y=x[z];
		a[z]=0;	
		}
		else if(b<a[z]&&x[z]-y<=r){
			r-=(x[z]-y);
			y=x[z];
			fan(a,x);
			f++;
		}
		else {
			cout<<b<<endl;
			break;
		}
		 if(y==x[n-1]&&b>=a[n-1]){
			cout<<b<<endl;
			break;
		}

	}
}
int main(){
freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);
	int c,t;
	long long a[50000];
	long long x[50000];
	cin>>c>>t;
	for(int i=0;i<t;i++){
		cin>>n>>q;
		for(int j=0;j<n;j++){
			cin>>a[j];
		}
		for(int j=0;j<n;j++){
			cin>>x[j];
		}
		for(int j=0;j<q;j++){
			f=0;
	        cin>>b>>y>>r;
	        if(y>x[n-1]){
	        	cout<<b<<endl;
	        	continue;
	        }else{
			 for(int i=0;i<n;i++){
		        if(x[i]>=y){
			       z=i;
			       break;
		        }
	        }
	        zheng(a,x);
			}
		}
	}
	return 0;
} 
