#include <bits/stdc++.h>
#define int long long
using namespace std;
int sid,T,x,y,z,ans,lin;
inline void push(int q){
	lin=((x-1)/q+1)*q;
	ans=min(ans,lin*(lin+z)/__gcd(lin,lin+z));
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>sid>>T;
	while(T--){
		cin>>x>>y;
		if(x>y){
			swap(x,y);
		}
		if(x==y){
			cout<<x<<'\n';
			continue;
		}
		ans=x*y/__gcd(x,y);
		z=y-x;
		for(int i=1;i*i<=z;i++){
			if(z%i==0){
				push(i);
				if(i*i!=z){
					push(z/i);
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
