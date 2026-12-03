#include<bits/stdc++.h>
using namespace std;
long long a,b,delta,ans;
void check(long long x){
	if(x+delta>=a&&x>=b) ans=min(ans,x+delta);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		delta=a-b,ans=a*b;
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		if(a-b==1){
			cout<<a*b<<'\n';
			continue;
		}
		__int128 l=2,r=1e9;
		while(l<r){
			long long mid=(l+r)/2;
			if(mid*delta>=a&&(mid-1)*delta>=b) r=mid;
			else l=mid+1;
		}
		ans=min((__int128)ans,l*(l-1)*delta);
		for(long long i=1;i*i<=delta;i++){
			if(delta%i==0){
				check(i),check(delta/i);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
