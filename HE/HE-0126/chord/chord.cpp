#include<bits/stdc++.h> 
using namespace std;
const int N=1e5+10;
typedef long long ll;
int n,_,c;
ll a,b,ch,x;
inline void solve1(){
	cin>>a>>b;if(b<a)swap(a,b);
	ll x=0;
	ll ans=1e18;
	while(a+x<=b){
		if(ans>(a+x)*(b+x)/(__gcd((a+x),(b+x)))){
			ans=(a+x)*(b+x)/(__gcd((a+x),(b+x)));
		}
		x++;
	}
	cout<<ans<<'\n';
}
inline void solve2(){
	cin>>a>>b;
	cout<<a*b/(__gcd(a,b))<<'\n';
	return ;
}
inline void solve3(){
	cin>>a>>b;
	if(b<a)swap(a,b);
	ll ch=b-a;
	if(ch%a==0||b%ch==0){
		cout<<a*b/(__gcd(a,b))<<'\n';
		return ;
	}
	else{
		ll cnt1=a%ch;
		ll cnt2=b%ch;
		cnt1=(cnt1+cnt2)/2;
		ch-=cnt1;
		cout<<(a+ch)*(b+ch)/(__gcd((a+ch),(b+ch)))<<'\n';
		return ;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>_;
	if((c<=9)||(c>=13&&c<=15)){
		while(_--){
			solve1();
		}	
	}
	else if((c>=10)&&(c<=12)){
		while(_--){
			solve2();
		}
	}
	else if(c>=16){
		while(_--){
			solve3();
		}
	}
}
