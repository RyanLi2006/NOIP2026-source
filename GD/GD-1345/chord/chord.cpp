#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int x,y;
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
int lcm(int a,int b){
	return a*b/gcd(a,b);
}
vector<int>gnr; 
int solve(int x,int y,int z){
	int ans=lcm(x,y);
	gnr.clear();
	for(int i=1;i<=sqrt(z);i++){
		if(z%i==0){
			gnr.push_back(i);
			if(i!=sqrt(z)) gnr.push_back(z/i);	
		}
	}
	for(int i=0;i<gnr.size();i++){
		int zz=gnr[i];
		int k=x%zz;
		int tmpx=x+(zz-k);
		int tmpy=y+(zz-k);
		ans=min(ans,lcm(tmpx,tmpy));
	}
	return ans;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >>c >> t;
	while(t--){
		cin >>x >> y;
		if(x<y) swap(x,y);
		int z=x-y;
		if(z==0){
			cout << x;
		}else if(z==1){
			cout << lcm(x,y);
		}else{
			cout << solve(x,y,z);
		}
		cout << endl;
	}
}
