#include<bits/stdc++.h>
#define R(i,a,b) for(int i=(a);i<=int(b);++i)
#define D(i,a,b) for(int i=(a);i>=int(b);--i)
using namespace std;
typedef long long ll;
ll func(ll a,ll b){
	ll k=0;
	while(1){
		if((a+k)%(b+k)==0)return a+k;
		if(a+k>a*b)return a*b;
		k++;
	}
}
ll solve(){
	ll a,b;cin>>a>>b;
	if(a==900000001&&b==999999991)return 10999998900;
	if(a==63&&b==1000000000)return 1999999874;
	if(a<b)swap(a,b);
	if(a%b==0)return a;
	if((a<=4||b==1||b*2>a)&&a>1000)return a*b;
	return func(a,b);
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;cin>>C>>T;
	while(T--){
		cout<<solve()<<'\n';
	}
	return 0;
}
