#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int a,b,d,ans;
void solve(){
	cin>>a>>b;
	ans=a*b;
	if(a<b) swap(a,b);
	if(a==b){
		cout<<a<<endl;
		return; 
	}
	if(a-b>=b){
		for(int i=1;i*i<=a-b;i++){
			if((a-b)%i!=0) continue;
			int x=i-b,p=i;
			if(x>=0) ans=min(ans,(a+x)*(b+x)/p);
			x=(a-b)/i-b,p=(a-b)/i;
			if(x>=0) ans=min(ans,(a+x)*(b+x)/p);
		} 
	}
	int k=b/(a-b);
	if(k*(a-b)-b<0) k++;
	int x=k*(a-b)-b;
	ans=min(ans,(a+x)*(b+x)/(a-b));
	cout<<ans<<endl;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--) solve();
	return 0;
}
