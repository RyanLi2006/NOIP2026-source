#include<bits/stdc++.h>
#define int long long
using namespace std;
int c;
void solve(){
	int a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(__gcd(a,b)==a){
		cout<<b<<"\n";
		return;
	}
	int sub=b-a;
	int x=(a+sub-1)/sub*sub-a;
	if(c>=16&&c<=18){
		a+=x,b+=x;
		cout<<(a*b/__gcd(a,b))<<"\n";
	}
	else{
		int ans=1e18;
		for(int i=1;i<=x;i++){
			if(((a+i)%sub==0)||(sub%(a+i)==0)){
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			}
		}
		ans=min(ans,a*b/__gcd(a,b));
		cout<<ans<<"\n";
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}