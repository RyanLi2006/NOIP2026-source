#include<bits/stdc++.h>
using namespace std;
void solve(){
	long long ans,a,b;
	cin>>a>>b;
	ans=a*b/__gcd(a,b);
	if(b<a) swap(a,b);
	long long c=b-a;
	for(int i=1;i*i<=c;i++){
		if(c%i==0){
			long long x=c/i;
			long long newa=(a/x+1)*x,newb=(b/x+1)*x;
			ans=min(ans,(newa*newb)/__gcd(newa,newb));
			x=i;
			newa=(a/x+1)*x,newb=(b/x+1)*x;
			ans=min(ans,(newa*newb)/__gcd(newa,newb));
		}
	}
	cout<<ans<<endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
} 
