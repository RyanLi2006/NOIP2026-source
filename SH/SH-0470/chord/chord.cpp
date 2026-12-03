#include<bits/stdc++.h>
using namespace std;
long long c,t,x,y;
long long solve(long long k){
	long long ans=ceil(x*1.0/k)*ceil(y*1.0/k)*k;
	return ans;
}
long long search(int k){
	long long ans=solve(1);
	ans=min(ans,solve(k));
	for(int i=2;i*i<=k;i++){
		if(k%i!=0) continue;
		ans=min(ans,solve(i));
		ans=min(ans,solve(k/i));
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		if(x<y) swap(x,y);
		if(x==y) cout<<x<<endl;
		else{
			long long k=(x-y);
			long long ans=search(k);
			cout<<ans<<endl;
		}
	}
	return 0;
} 
