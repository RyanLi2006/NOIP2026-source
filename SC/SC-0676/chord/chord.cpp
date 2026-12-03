#include<bits/stdc++.h>
using namespace std;
long long calc(long long l,long long r,long long k){
	long long ans=l*r,x,y,j;
	for(long long i=1;i*i<=k;i++){
		if(k%i==0){
			y=(r+i-1)/i*i;
			x=y-r;
			ans=min((l+x)*y/i,ans);
			j=k/i;
			y=(r+j-1)/j*j;
			x=y-r;
			ans=min((l+x)*y/j,ans);
		}
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	long long k,c,t,ans;
	cin>>c>>t;
	while(t--){
		long long l,r;cin>>l>>r;
		if(l>r) swap(l,r);
		k=r-l;
		if(k==0) ans=r;
		else ans=calc(l,r,k);
		cout<<ans<<"\n";
	}
	return 0;
} 


