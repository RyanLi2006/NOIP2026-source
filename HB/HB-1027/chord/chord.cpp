#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
ll c,t,n1,n2,cnt=0,mi=0,g=0,num;

ll gcd(ll a,ll b){
	return b?gcd(b,a%b):a;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	while(t--){
		scanf("%lld %lld",&n1,&n2);
		if(n1<n2) swap(n1,n2);
		cnt=(n1-n2);
		mi=LLONG_MAX;
		for(ll i=0,j=0;i<=cnt;i++,j+=(n1-n2)){
			if(n2<=(n1-n2)) num=(n1+i)/gcd(n1+i,n2+i)*(n2+i);
			else num=(n1+j)/gcd(n1+j,n2+j)*(n2+j);
			if(num<0) break;
			mi=min(mi,num);
			//printf("cnt:%lld n1:%lld n2:%lld try:n1:%lld n2:%lld num:%lld\n",i,n1,n2,n2<=(n1-n2)?(n1+i):(n1+j),n2<=(n1-n2)?(n2+i):(n2+j),num);
		}
		printf("%lld\n",mi);
	}
}
