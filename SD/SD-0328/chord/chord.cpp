#include<bits/stdc++.h>
#define endl "\n"
#define pb push_back
#define mkp make_pair
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
//value
const int inf=2147483647;
const int mod=1e9+7;


//function
ll lcmm(ll a,ll b){
	return a*b/__gcd(a,b);
}
void solve(){
	ll a,b;
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==1 || b%a==0 || b-a==1){
		cout<<lcmm(a,b)<<endl;
		return;
	}
	if(a<b-a){
		//b-a是a的整数倍 
		ll ans=lcmm(a,b);
		for(ll i=1;i<=(b-a-a-1)/a+1;i++){
			if((b-a)%i!=0)continue;
			ll tmp=(b-a)/i;
			if(tmp<a)continue;
			ans=min(ans,lcmm(tmp,tmp-a+b));
		}
		cout<<ans<<endl;
	}
	else {
		//a是b-a的整数倍
		ll ans=lcmm(a,b);
		for(ll i=(a-1)/(b-a)+1;i<=1e5;i++){
			if(i*(b-a)-a>=b)break;
			ll tmp=i*(b-a);
			if(tmp<a)continue;
			ans=min(ans,lcmm(tmp,tmp-a+b));
		} 
		cout<<ans<<endl;
	}
	
	
	return ;
}



int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	//lcm(a,b)=a*b/gcd(a,b)
	//最小化这个东西
	//a b在增大，我希望让gcd尽可能大
	//这个东西无法二分，那我枚举gcd吗
	//我怀疑我会了
	//错了 但是我又有了个新想法 
	//9:22 好像过了 让我再想一下边界问题 
	//其实应该对拍一下 但我没学会。 
	
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	
	
	return 0;
}
