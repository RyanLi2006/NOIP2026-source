#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,T,a,b;
void solvebf(){
	ll c=a-b;
	ll ans=a*b/(__gcd(a,b));
	for(ll i=1;i<=c;i++){
		a++;
		b++;
		ans=min(ans,a*b/(__gcd(a,b)));
	}
	cout<<ans<<'\n';
	return;
}
void solveprm(){
	ll c=a-b;
	ll ans=a*b/(__gcd(a,b));
	ll k=c-a%c;
	ans=min(ans,(a+k)*(b+k)/__gcd(a+k,b+k));
	ans=min(ans,(a+c)*(b+c)/__gcd(a+c,b+c));
	cout<<ans<<'\n';
	return;
}
bool isprm(ll k){
	ll mx=sqrt(k);
	for(ll i=2;i<=k;i++){
		if(k%i==0){
			return false;
		}
	}
	return true;
}
void solve(){
	ll c=a-b;
	if(isprm(c)){
		solveprm();
	}
	for(int i=0;i<=c;i++){
		if(c%(b+i)==0 || (b+i)%c==0){
			cout<<(a+i)*(b+i)/__gcd(a+i,b+i)<<'\n';
			break;
		}
	}
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	for(ll pigeon=1;pigeon<=T;pigeon++){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a-b==0){
			cout<<a<<'\n';
			continue;
		}
		if(a-b==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(c<=9){
			solvebf();
		}else if(c>=13 && c<=15){
			solvebf();
		}else if(c>=16 && c<=18){
			solveprm();
		}else{
			solve();
		}
	}
	return 0;
} 
