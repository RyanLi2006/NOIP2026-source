#include <bits/stdc++.h>
#define OUT(x) ' '<<(#x)<<'='<<(x)<<' '
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int MAXN=100005;
int CASE,T;
ll a,b;
ll res;
vector<ll> vec;
void search(ll lst){
//	cout<<OUT(lst)<<'\n';
	res=min(res,lst);
	for(int i=0;i<(int)vec.size();i++){
		ll x=vec[i];
		if(x!=-1&&lst/x>=a){
			vec[i]=-1;
			search(lst/x);
			vec[i]=x;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>CASE>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		ll d=b-a;
		if(d<a){
			ll x=(a+d-1)/d*d-a;
			cout<<(a+x)*(b+x)/__gcd(a+x,b+x)<<'\n';
		}else{
			res=LLONG_MAX;
			vec.clear();
			ll tmp=d;
			for(int i=2;i*i<=tmp;i++)
				while(tmp%i==0)vec.push_back(i),tmp/=i;
			search(d);
			ll x=res-a;
//			cout<<OUT(x);
			cout<<(a+x)*(b+x)/__gcd(a+x,b+x)<<'\n';
		}
	}
	return 0;
}
