#include<bits/stdc++.h>
#define int long long
#define x first
#define y second
using namespace std;
const int N=2e6+10,mod=998244353;
typedef pair<int,int> pii; 
typedef long long ll;
/*

*/
int C,T=1;
int n,m,res,del;
void calc(int d){
	int xp=((n+d-1)/d)*d-n;
	int xq=((m+d-1)/d)*d-m;
	int x=max(xp,xq);
	res=min(res,(n+x)/d*(m+x));
}
int gcd(int p,int q) {return !q?p:gcd(q,p%q);}
void Lain(){
	cin>>n>>m;
	del=abs(n-m),res=n/gcd(n,m)*m;
	for(int i=1;i<=del/i;i++){
		if(del%i) continue;
		calc(i),calc(del/i);
	} cout<<res<<"\n";
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>C>>T;
	while(T--) Lain();
	return 0;
}
