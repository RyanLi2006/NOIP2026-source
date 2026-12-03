#include<bits/stdc++.h>
#define ll long long
using namespace std;
int myr,c,a,b,k,t;
ll ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>myr;
	while(myr--){
		cin>>a>>b;
		k=abs(a-b);
		ans=a*1ll*b/__gcd(a,b);
		for(int i=1;i*i<=k;i++){
			if(k%i)continue;
			if((a%i)==(b%i))ans=min(ans,((b+i-1)/i)*1ll*(a-(a%i)+i));
			t=k/i;
			if((a%t)==(b%t))ans=min(ans,((b+t-1)/t)*1ll*(a-(a%t)+t));
		}
		cout<<ans<<'\n';
	}
	return 0;
}