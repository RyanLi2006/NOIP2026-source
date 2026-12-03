#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int A,B;
void solve(){
	cin>>A>>B;
	if(A>B) swap(A,B);
	if(B%A==0) {
		cout<<B<<"\n";
		return;
	}
	if(B-A==1) {
		cout<<(ll)A*B<<"\n";
		return;
	}
	ll ans=(ll)A/__gcd(A,B)*B;
	int dif=B-A;
	int tp=A%dif;
	for(int i=1;i+tp<=dif;i++){
		if(dif%(i+tp)==0){
			ll ca=A+i,cb=B+i;
			ll res=ca/__gcd(ca,cb)*cb;
			if(res<=ans) ans=res;
		}
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	
	
	
	
	return 0;
}
