#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
void op(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
}
long long n,q,a[1000006],b[1000005],mi[1000006],mi1[1000006];
void work(){
	cin>>n>>q;
	for(long long i=1;i<=n;i++){
		scanf("%lld %lld ",&a[i],&b[i]);
		mi[i]=mi1[i]=0;
	}
	mi[n+1]=0;
	for(long long i=n;i>=1;i--){
		mi[i]=max(mi[i+1],min(b[i],a[i]+a[i-1]));
	}
	a[n+1]=0;
	for(long long i=1;i<=n;i++){
		mi1[i]=max(mi1[i+1],min(b[i],a[i]+a[i+1]));
	}
	for(long long i=1;i<n;i++){
		long long x,y;
		cin>>x>>y;
	}
	while(q--){
		long long w,r;
		cin>>w>>r;
		w++;
		cout<<min(mi[w]%mod,mi1[w]%mod)<<"\n";
	}
}
int main(){
	op();
	long long C,T;
	cin>>C>>T;
	while(T--){
		work();
		cout<<"\n";
	}
} 
