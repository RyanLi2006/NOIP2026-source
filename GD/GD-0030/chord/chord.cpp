#include<bits/stdc++.h>
#define FL(i,a,b) for(int i=(a);i<=(b);i++)
#define FR(i,a,b) for(int i=(a);i>=(b);i--)
#define ll long long
using namespace std;
const ll inf = 2e18;

ll A,B,C,ans;

void Solve(){
	scanf("%lld%lld",&A,&B);
	if(A==B){
		printf("%lld\n",A);
		return ;
	}
	if(A<B) swap(A,B);
	C=A-B,ans=inf;
	// printf("C=%lld\n",C);
	for(ll i=1;i*i<=C;i++){
		if(C%i) continue;
		// printf("i=%lld\n",i);
		ll tA=((A+i-1)/i),tB=((B+i-1)/i);
		// printf("tA=%lld,tB=%lld\n",tA,tB);
		ans=min(ans,tA*tB*i);
		if(i*i==C) continue;
		ll j=C/i;
		// printf("j=%lld\n",j);
		tA=((A+j-1)/j),tB=((B+j-1)/j);
		// printf("tA=%lld,tB=%lld\n",tA,tB);
		ans=min(ans,tA*tB*j);
	}
	printf("%lld\n",ans);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int ID,Num;
	scanf("%d%d",&ID,&Num);
	while(Num--) Solve();
}
