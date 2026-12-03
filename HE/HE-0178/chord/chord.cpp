#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e9;
ll a,b;
bool check_10(ll x){
	while(1){
		x/=10;
		if(x==1) return true;
		else if(x>1&&x<=9) return false;
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		ll cha=a-b;
		//cout<<cha<<"\n";
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		else if(cha>b){
			if(cha%2==0){
				while(cha>b*2){
					cha/=2;
				}
			}
			ll x=cha-b;
			cout<<a+x<<"\n";
		}
		else if(cha<b){
			if(check_10(a)) swap(a,b);
			if(check_10(b)){
				while(1){
					a*=10;
					if(a%b==0) break;
				}
				cout<<a<<"\n";
			}
			else cout<<a*b<<"\n";
		}
	}
	return 0;
}
//我怎么又被最后一个大样例给卡了
//这都是啥啊 
