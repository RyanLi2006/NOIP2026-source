#include <bits/stdc++.h>
#define ll long long 
#define For(i,l,r) for(int i=(l);i<=(r);i++)
#define Rep(i,r,l) for(int i=(r);i>=(l);i--)
#define mk make_pair
#define pr pair<int,int>

using namespace std;
const ll inf=1e18;
int Cid,_,Uid;
ll A,B,ans;
int gcd(int a,int b){
	return b==0?a:gcd(b,a%b);
}
void work(int x){
	int ta=(A+x-1)/x,tb=(B+x-1)/x;
	ans=min(ans,1ll*x*ta/gcd(ta,tb)*tb);
}void MAIN_solve(){
	ans=inf;
	cin>>A>>B;
	if(A>B) swap(A,B);
	if(A==B){
		cout<<B<<"\n";
		return;
	}for(int i=1;i*i<=B-A;i++)
		if(B%i==A%i) work(i),work((B-A)/i);
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>Cid>>_;
	for(Uid=1;Uid<=_;Uid++) MAIN_solve();
	return 0;
}/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/
