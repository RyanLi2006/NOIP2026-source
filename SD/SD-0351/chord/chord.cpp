#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define fi first
#define se second
#define pii pair<int,int>
#define pb push_back
const int N = 2e5+10 , inf = 0x3f3f3f3f3f3f3f3f;
using namespace std;

void solve(){
	int a,b;
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(a/2<b){
		if(a==b) cout<<a<<endl;
		else if(b<10000000){
			int ans=inf; 
			for(int i=0;i<=b;i++)
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			cout<<ans<<endl;
		}
		else cout<<a*b/__gcd(a,b)<<endl;
		return;
	}
	if(a%b==0){
		cout<<a<<endl;
		return;
	}
	int k=a-b,x=0;
	for(int i=k/2+1;i>=1;i--){
		if(k%i==0 and k/i-b>=0){
			x=k/i;
			break;
		}
	}
	cout<<x+k<<endl;
}
void solve2(){
	int a,b;
	cin>>a>>b;
	cout<<a*b/__gcd(a,b)<<endl; 
}
void solve3(){
	int a,b;
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(a/2<b){
		if(a==b) cout<<a<<endl;
		else cout<<a*b/__gcd(a,b)<<endl;
		return;
	}
	if(a%b==0){
		cout<<a<<endl;
		return;
	}
	cout<<2*(a-b)<<endl;
}
signed main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	int test,T;
	cin>>test>>T;
	
	while(T--){
		if(test<=9) solve();
		else if(test<=12) solve2();
		else if(test<=15) solve();
		else if(test<=18) solve3();
		else solve();	
	}
	
	return 0;
}

//big#Surprise@26
