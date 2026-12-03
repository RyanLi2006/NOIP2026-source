#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int x,int y){
	if(y==0) return x;
	return gcd(y,x%y);
}
int lca(int x,int y){
	x/=gcd(x,y);
	x*=y;
	return x;
}
int chu(int x,int y){
	int op,m=x-y;
	if(x%m==0) return x/m;
	return x/m;
}
int c,t,x,y;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		int inz=gcd(x,y);
		x/=inz,y/=inz;
		if(y>x) swap(x,y);
		if(x%y==0){ cout<<x*inz<<"\n"; continue; }
		if(x-y==1){ cout<<lca(x,y)*inz<<"\n"; continue; }
		if(x-y<=y){ cout<<(x+(x-2*y))*chu(x,y)*inz<<"\n"; continue; }
		for(int i=x/y;i>=1;i--){
			if((x-y*i)%(i-1)==0){
				cout<<x+(x-i*y)/(i-1)*inz<<"\n";
				break;
			}
		}
	}
	return 0;
}
