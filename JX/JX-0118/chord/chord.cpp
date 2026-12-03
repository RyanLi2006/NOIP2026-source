#include<bits/stdc++.h>
using namespace std;
int ch,t;
long long gd(long long )
bool find(long long x,long long y){
	if(x%y==0)
	return 1;
	return 0;
}
long long bp(long long x,long long y,long long z){
	if(x%y==0){
		return x;
	}
	if(z==1||z<y){
		long long zs=x*y;
		while((zs/10)%x==0&&(zs/10)%y==0){
			zs/=10;
		}
		return zs;
	}
	while(z/2>y&&find(x+(z/2-y),y+(z/2-y))){
		z/=2;
	}
	z-=y;
	return x+z;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>ch>>t;
	while(t--){
		long long x,y,z=0;
		cin>>x>>y;
		if(x<y)
		swap(x,y);
		z=x-y;
		cout<<bp(x,y,z)<<'\n';
	}
	return 0;
}
