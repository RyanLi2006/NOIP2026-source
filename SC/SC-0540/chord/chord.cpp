#include<bits/stdc++.h>
using namespace std;
void solve(){
	long long a,b;
	cin>>a>>b;
	if(a>b)swap(a,b);
	long long c=b-a;
	if(c==0){
		cout<<a<<'\n';
		return ;
	}if(c==1){
		cout<<a*b<<'\n';
		return ;
	}long long ans=a*b/__gcd(a,b);
	for(long long i=1;i*i<=c;i++){
		if(c%i!=0)continue;
		long long j=c/i;
		ans=min(ans,(((a-1)/i+1)*i)*(((b-1)/i+1)*i)/i);
		ans=min(ans,(((a-1)/j+1)*j)*(((b-1)/j+1)*j)/j);
	}cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
}