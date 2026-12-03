#include<iostream>
using namespace std;
int q(long long a,long long b){
	int u=1;
	int a1=a,b1=b;
	for(int i=2;i/2<=b;i++){
		while(a1%i==0&&b1%i==0){
			u*=i;
			a1/=i,b1/=i;
		}
	}
	return a*b/u;
}
int p(int y,int z){
	int z1=z;
	for(int i=2;i<=z1/2;i++){
		while(y%i==0&&z%i==0){
			y/=i,z/=i;
		}
		if(y==1){
			break;
		}
	}
	return z;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	long long a[t+1],b[t+1],d[t+1];
	for(int i=1;i<=t;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<=t;i++){
		if(a[i]>b[i]){
			swap(a[i],b[i]);
		}
		if(b[i]%a[i]==0){
			d[i]=b[i];
		}else if(b[i]-a[i]==1){
			d[i]=a[i]*b[i];
		}else{
			int z=b[i]-a[i],x,y;
			if(z<a[i]){
				y=(a[i]/z)+1;
				x=y*z-a[i];
			}else{
				y=z/a[i];
				x=p(y,z)-a[i];
			}
			a[i]+=x,b[i]+=x;
			d[i]=q(a[i],b[i]);
		}
	}
	for(int i=1;i<=t;i++){
		cout<<d[i]<<endl;
	}
	return 0;
}
