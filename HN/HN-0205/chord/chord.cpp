#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
void solve(){
	int a,b;
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(b==0){
		cout<<0<<endl;
		return;
	}else if(b==1){
		cout<<a<<endl;
		return;
	}else if(a-b==1){
		cout<<a*b<<endl;
		return;
	}
	int k=__gcd(a,b);
	int ans=a*b/k;
	int m=sqrt(a*b);
	int n=min(m,a-b);
	for(int i=1;i<=n;i++){
		k=__gcd(a+i,b+i);
		ans=min(ans,(a+i)*(b+i)/k);
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	/**/
	int T,c;
	cin>>c>>T;
	while(T--)
	    solve();
	return 0;
}
//big#Surprise@26
