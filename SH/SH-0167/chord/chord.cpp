#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	int cha=b-a;
	int ans=a*b/__gcd(a,b);
	for(int i=1;i*i<=cha;i++){
		if(cha%i==0){
			int tempa=i-a%i+a;
			int tempb=i-b%i+b;
			ans=min(ans,tempa*tempb/__gcd(tempa,tempb));
			int ti=cha/i;
			tempa=ti-a%ti+a;
			tempb=ti-b%ti+b;
			ans=min(ans,tempa*tempb/__gcd(tempa,tempb));
		}
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
