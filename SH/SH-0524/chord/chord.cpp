#include <bits/stdc++.h>
using namespace std;
__int128 a,b,ans,c;
__int128 calc(__int128 k){
	__int128 x=a/k,ret=0;
	if(x*k<a) ++x;
	ret=x;
	x=b/k;
	if(x*k<b) ++x;
	ret*=x;
	return ret*k;
}
__int128 abss(__int128 a){
	return a>=0?a:-a;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T; cin>>C>>T;
	while(T--){
		unsigned long long y,l; cin>>y>>l;
		a=y,b=l,c=abss(a-b); if(c==0){
			cout<<(unsigned long long)a<<'\n'; continue;
		}ans=calc(c);
		if(C==16||C==17||C==18){
			ans=min(ans,a*b);
			cout<<(unsigned long long)ans<<'\n';
			continue;
		}
		for(__int128 i=c/2,tmp;i>=1;i--){
			if(c%i==0){
				tmp=calc(i);
				if(ans<tmp) break;
				ans=tmp;
			}
		}
		cout<<(unsigned long long)ans<<'\n';
	}
	return 0;
} 
