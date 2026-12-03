#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,x,y) for(int i=(x);i<=(y);i++)
#define REP(i,x,y) for(int i=(x);i>=(y);i--)
#define fastIO ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
typedef long long ll;
const int INF=1e18;
int cid,T,a,b;
void Main(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	int del=b-a;
	int ans=INF,A,B,I;
	for(int i=1;i*i<=del;i++){
		if(del%i) continue;
		A=(a/i)*i;
		if(A<a) A+=i;
		B=(b/i)*i;
		if(B<b) B+=i;
		ans=min(ans,A/__gcd(A,B)*B);
		I=del/i;
		A=(a/I)*I;
		if(A<a) A+=I;
		B=(b/I)*I;
		if(B<b) B+=I;
		ans=min(ans,A/__gcd(A,B)*B);
	}
	cout<<ans<<"\n";
}
signed main(){
	fastIO;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>cid>>T;
	while(T--) Main();
	return 0;
}
