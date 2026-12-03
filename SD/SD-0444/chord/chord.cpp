#include<iostream>
#include<climits>
#include<cstring>
#include<vector>
#include<stack>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<cmath>
#include<iomanip>
using namespace std;
using pii=pair<int,int>;
using ll=unsigned long long;
const int N=100005;//!!!
//__gcd()
int c,t;
inline ll lcd(ll a,ll b){
	if(a>b){
		ll t=a;
		a=b;
		b=t;
	}
	ll g=__gcd(a,b);
	if(g==a){
		return b;
	}
	if(g!=1){
		return lcd(a/g,b/g)*g;
	}
	return a*b;
	
}
void A(){
	while(t--){
		ll a,b;
		cin>>a>>b;
		cout<<a*b<<endl;
	}
}
vector<int> getPrime(ll a){
	//cout<<"********";
	ll b=a;
	vector<int> v;
	bool flag=0;
	for(int i=2;i*i<=b;i++){
		//cout<<i<<" "<<b<<endl;
		while(b%i==0){
			b/=i;
			v.push_back(i);
		}
		
	}
	return v;
}

void C(){
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a>b){
			ll t=a;
			a=b;
			b=t;
		}
		ll dis=b-a;//ÖÊÊý
		if(a%dis==0){
			cout<<lcd(a,b)<<endl;
			continue;
		}
		cout<<lcd(a+dis-(a%dis),b+dis-(a%dis))<<endl;
	}
}
void solve(ll& a,ll& b){
	if(a>b){
		ll t=a;
		a=b;
		b=t;
	}
	if(a==b){
		cout<<a<<endl;
		return ;
	}
	if(b-a==1){
		cout<<a*b<<endl;
		return ;
	}
	ll dis=b-a;
	//if()
	ll ans=0x3f3f3f3f3f3f3f3f;
	vector<int> v=getPrime(dis);
	ans=min(ans,lcd(a,b));
	for(auto i:v){
		ans=min(ans,lcd(a+i-(a%i),b+i-(a%i)));
		ll cnt=dis/i;
		ans=min(ans,lcd(a+cnt-(a%cnt),b+cnt-(a%cnt)));
	}
	ans=min(ans,lcd(a+dis-(a%dis),b+dis-(a%dis)));
	cout<<ans<<endl;
	return ;
}
void test(){
	ll a,b;
	cin>>a>>b;
	ll ans=0x3f3f3f3f;
	while(a<=1000000){
		if(ans>lcd(a,b)){
			ans=lcd(a,b);
			cout<<"    "<<a<<" "<<b<<":"<<ans<<endl;
		}
		a++,b++;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
//	if(c>=10 and c<=12){
//		A();
//	}
//	else if(c>=16 and c<=18){
//		C();
//	}
//	else {
//		//n<=1000±©Á¦
//		 
		while(t--){
			ll a,b;
			cin>>a>>b;
			solve(a,b); 
		}
	//}
	
	return 0;
}
