#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int MAXN=1e5+5;
const int INF=1000000000000000000ll;
int c,t,maxx=INF;
int gcd(int a,int b){
	if(a%b==0) return b;
	else return gcd(b,a%b);
} 
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		maxx=INF;
		int a,b;
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a>b) swap(a,b);
		maxx=min(maxx,a/gcd(a,b)*b);
		for(int i=1;i<=b-a;i++) maxx=min(maxx,(a+i)/gcd(a+i,b+i)*(b+i));
		printf("%lld\n",maxx);
	}
	return 0;
}

