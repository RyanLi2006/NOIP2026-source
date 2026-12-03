#include<iostream>
using namespace std;
typedef long long ll;
const ll INF=0x3f3f3f3f3f3f3f3f; 

ll gcd(ll a,ll b){
	if(a%b==0)return b;
	else return gcd(b,a%b);
}
ll a,b,res,mxgcd;

void solve(){
	cin>>a>>b;
	if(a<b)swap(a,b);
	res=INF;
	for(ll i=0;i<=a-b;i++){
		res=min(res,(a+i)*(b+i)/gcd(a+i,b+i));
	}
	cout<<res<<'\n';
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c,t;cin>>c>>t;
	for(int i=0;i<t;++i)solve();
	return 0;
}

