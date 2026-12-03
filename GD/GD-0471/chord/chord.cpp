#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b,c,t;
ll my(ll u){
	for(int i=2;i<=sqrt(u);i--){
		if(u%i==0) return u/i;
	}
	return 0;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0); 
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		ll ch=a-b,f=my(ch),ans=a*b/__gcd(a,b);
		if(a==b) cout<<a;
		else if(a-1==b) cout<<a*b;
		else if(f==0){
			ll cur=(a/ch+1)*ch;
			cout<<min(ans,cur*(cur-ch)/__gcd(cur,cur-ch));
		}else{
			ll cur=(a/f+1)*f;
			ans=min(ans,cur*(cur-ch)/__gcd(cur,cur-ch));
			cur=(a/ch+1)*ch;
			cout<<min(ans,cur*(cur-ch)/__gcd(cur,cur-ch));
		}
		cout<<'\n';
	} 
	return 0;
}
