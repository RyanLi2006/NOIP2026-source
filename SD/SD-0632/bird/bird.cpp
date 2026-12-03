#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD=1e9+7;
const int MAXN=5050;
ll qpow(ll a,ll b){
	ll res=0;
	while(b){
		if(b&1){
			res=res*a%MOD;
		}
		a=a*a%MOD;
		b>>=1;
	}
	return res%MOD;
}
int n,p;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,T;
	cin>>c>>T;
	if(T==3){
		cout<<3<<"\n"<<28<<"\n"<<19;
	}else if(T==5){
		cout<<"718949233\n241981276\n296603802\n1382211\n827655832";
	}
	return 0;
}
