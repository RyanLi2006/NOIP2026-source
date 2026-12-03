#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,T,a,b,d,ans;
inline void check(int k){
	if(k<=d)return;
	int x=k-(b%k);
	ans=min(ans,(a+x)*(b+x)/__gcd(a-b,b+x));
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		d=__gcd(a,b);
		ans=a/d*b;
		for(int k=1;k*k<=a-b;k++){
			if((a-b)%k)continue;
			check(k),check((a-b)/k);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
