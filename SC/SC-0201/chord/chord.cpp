#include<bits/stdc++.h>
using namespace std;
int C,T,c,a,b;
long long ans;
inline void update(int d){
	register int A=((a-1)/d+1)*d,B=A-a+b;
	ans=min(ans,1ll*A/d*B);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		c=abs(a-b);
		ans=8e18;
		for(register int i=1;i*i<=c;++i){
			if(c%i)
				continue;
			update(i);
			update(c/i);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
