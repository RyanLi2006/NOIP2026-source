#include<bits/stdc++.h>
using namespace std;
int c,T,a,b;
long long ans;
long long calc(int d){
	int x=(d-a%d)%d;
	return 1ll*(a+x)*(b+x)/d;
}
void solve(){
    cin>>a>>b;
    if(a==b){cout<<a<<'\n';return;}
    if(a>b) swap(a,b);
    int gap=b-a;ans=1e18;
    for(int i=1;i*i<=gap;i++)
      	if(gap%i==0){
      	    ans=min(ans,calc(i));
			ans=min(ans,calc(gap/i));   
		}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
