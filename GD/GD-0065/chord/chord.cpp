#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int a,b;
ll res;

void update(int x){
	// assert(abs(a-b)%x==0);
	int dx=(b+x-1)/x*x-b;
//	printf("%d %d\n",x,dx);
	res=min(res,1ll*(a+dx)*(b+dx)/__gcd(b+dx,x));
}

void solve(){
	scanf("%d%d",&a,&b);
	if(a<b)swap(a,b);
	if(a==b)return printf("%d\n",a),void();
	int d=a-b;
	res=1ll*a*b/__gcd(a,b);
	for(int i=1;i*i<=d;++i){
		if(d%i==0){
			update(i);
			update(d/i);
		}
	}
	printf("%lld\n",res);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(int tc=(scanf("%*d%d",&tc),tc);tc--;)solve();
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
