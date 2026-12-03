#include<bits/stdc++.h>
using namespace std;
#define int long long
int A,B;
int gcd(int x,int y){
	if(!y) return x;
	return gcd(y,x%y);
}
int calc(int t){
	int x=t-A%t;
	if(A%t==0) x=0;
	return (A+x)*(B+x)/gcd(A+x,B+x);
}
signed main(){
//	system("fc chord.out chord6.ans"); return 0;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int T;
	cin>>T>>T;
	while(T--){
		cin>>A>>B;
		if(A>B) swap(A,B);
		if(A==B){
			cout<<A<<'\n';
			continue;
		}
		int ans=A*B/gcd(A,B);
		for(int i=1;i*i<=B-A;i++){
			if((B-A)%i) continue;
			ans=min(ans,calc(i));
			ans=min(ans,calc((B-A)/i));
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
