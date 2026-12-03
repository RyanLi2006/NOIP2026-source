#include<bits/stdc++.h>
using namespace std;
int c,n; 
int z(int x,int y){
	int u=x;
	for(int j=2;j<=y+1;j++){
		if(u%y==0) return u;
		else u=x*j;
	}
}
bool isp(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0) return 0;
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	cin>>c>>n;
	for(int i=1;i<=n;i++){
		long long a,b,x=1;
		cin>>a>>b;
		if(a>b){
			long long d=b;
			b=a;
			a=d;
		}
		int k=z(b,a),l=a*b-b;
		if(a==0){
			cout<<b<<endl;
			continue;
		}
		else if(b==a+1){
			cout<<a*b<<endl;
			continue;
		}
		else if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		for(int j=1;j<=l;j++){
			k=min(z(b,a),k);
			a++;
			b++;
		}
		cout<<k<<endl;
	}
	return 0;
}
