#include<bits/stdc++.h>
#define rep(i,s1,s2,s3) for(i = (s1);i <= (s2);i += (s3))
#define r(i,s1,s2,s3) for(i = (s1);i >= (s2);i -= (s3))
#define ull unsigned ll
#define ll long long
using namespace std;
ll a,b,ans;
ll gcd(ll a,ll b){
    return b ? gcd(b,a % b) : a;
}
ll lcm(ll a,ll b){
    return a / gcd(a,b) * b;
}
int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t,i,x,y;
    cin>>c>>t;
    if(c < 10 || (12 < c && c < 16)){
		while(t--){
			cin>>a>>b;
			ans = lcm(a,b);
			rep(i,1,abs(a - b),1) ans = min(ans,lcm(a + i,b + i));
			cout<<ans<<'\n';
		}
	}else if(9 < c && c < 13){
		while(t--){
			cin>>a>>b;
			cout<<a * b<<'\n';
		}
	}else if(15 < c && c < 19){
		while(t--){
			cin>>a>>b;
			if(a > b) swap(a,b);
			x = (a / (b - a) + bool(a % (b - a))) * (b - a);
			y = x + b - a;
			cout<<lcm(x,y)<<'\n';
		}
	}else{
		while(t--){
			cin>>a>>b;
			if(a > b) swap(a,b);
			if(a < b - a){
				x = a;
				while((b - a) % x) x++;
				cout<<((b - a) / x + 1) * x<<'\n';
			}else{
				x = (a / (b - a) + bool(a % (b - a))) * (b - a);
				y = x + b - a;
				cout<<lcm(x,y)<<'\n';
			}
		}
	}
    return 0;
}
