#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18;
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
int cid;
int a,b,ans;
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(b%a==0){
		cout<<b<<endl;
		return;
	}
	ans=a/gcd(a,b)*b;
	int p=max((a+b-a-1)/(b-a),(b+b-a-1)/(b-a)-1);
	ans=min(ans,p*(p+1)*(b-a));
//	cerr<<(b-a)<<' '<<(b/a)<<endl;
	for(int m=2;(m-1)*(m-1)<=(b-a);m++){
		if(m>(b/a)) break;
		if((b-a)%(m-1)) continue;
		int M1=m-1,M2=(b-a)/(m-1);
		if((M1+1)<=(b/a)){
			ans=min(ans,(b-a)/M1*(M1+1));
		}
		if((M2+1)<=(b/a)){
			ans=min(ans,(b-a)/M2*(M2+1));
		}
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int _;cin>>cid>>_;
	while(_--)solve();
	return 0; 
}
