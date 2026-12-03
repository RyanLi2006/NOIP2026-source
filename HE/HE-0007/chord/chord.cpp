#include<bits/stdc++.h>
using namespace std;
#define int long long 
int ID,T;
int A,B,C;
int ans;

void Sol(int G){
	int qwq;
	if(A%G==0) qwq=A;
	else qwq=G*(A/G+1);
	int x=qwq-A;
	ans=min(ans,qwq*(B+x)/G);
}

void Solve(){
	scanf("%lld%lld",&A,&B);
	if(A>B) swap(A,B);
	ans=A*B/__gcd(A,B);
	C=B-A;
	for(int i=1;i<=sqrt(C);i++){
		if(C%i==0) Sol(i),Sol(C/i);
	}
	printf("%lld\n",ans);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&ID,&T);
	while(T--) Solve();
	return 0;
}
