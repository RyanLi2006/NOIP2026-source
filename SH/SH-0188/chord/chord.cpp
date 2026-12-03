#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t;
ll a,b,n,x;
ll findgcd(){
	ll nowgcd=n;
	for(ll i=2;i*i<=n;++i){
		if(n%i==0){
			if(i>=b) nowgcd=min(nowgcd,i);
			if(n/i>=b) nowgcd=min(nowgcd,n/i);
		}
	}
	return (nowgcd-b);
}
void solve(){
	x=0;
	cin>>a>>b;
	if(a<b) swap(a,b);
	n=a-b;
	if(n==0) cout<<a<<endl;
	else if(n==1) cout<<a*b<<endl;
	else if(b==1) cout<<a<<endl;
	else if(n>=b){
		x=findgcd();
		cout<<a+x<<endl;
	}
	else{
		while(b%n!=0){
			b++;a++;
		}
		cout<<a*b/n<<endl;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}

