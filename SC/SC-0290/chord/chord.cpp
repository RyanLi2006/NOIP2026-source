#include<algorithm>
#include<iostream>
#include<vector>
#define ll long long
using namespace std;
int c,T;

ll gcd(ll a,ll b){
	if(!b)return a;
	return gcd(b,a%b);
}
inline ll lcm(ll a,ll b){
	return a*b/gcd(a,b);
}
ll a,b;
inline void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	ll tmp=b-a;
	if(b-a==0){cout<<a<<"\n";return ;}
	else if(a==1){cout<<b<<"\n";return ;}
	else{
		vector<ll>yin;
		yin.push_back(tmp);
		for(ll i=2;i*i<=tmp;++i){
			if(tmp%i==0){
				yin.push_back(i);
				if(i*i!=tmp)yin.push_back(tmp/i);
			}
		}
		ll ans=2000000000000000000;
		sort(yin.begin(),yin.end());
		for(int i=0;i<(int)yin.size();++i){
			ll Time=(a+yin[i]-1)/yin[i];
			ll cha=yin[i]*Time-a;
			ans=min(ans,lcm(a+cha,b+cha));
		}
		cout<<ans<<"\n";
	}
	return ;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>T; while(T--) solve();
	return 0;
}
/*
可能是对的吧
等我马上对拍一下
at 9:33 a.m.

at 9:44 a.m.
好像和朴素写法没有区别
过了，哦耶
*/
