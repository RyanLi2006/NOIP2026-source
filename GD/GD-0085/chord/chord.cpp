#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int a,b,k;
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b)cout<<a<<'\n';
	else{
		ll ans=1000000000000000000ll;
		for(int i=1;i*i<=b-a;i++)
			if(((b-a)%i)==0){
				k=i;
				ans=min(ans,k*1ll*((b+k-1)/k)*((a+k-1)/k));
				k=(b-a)/i;
				ans=min(ans,k*1ll*((b+k-1)/k)*((a+k-1)/k));
			}
		cout<<ans<<'\n';
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
