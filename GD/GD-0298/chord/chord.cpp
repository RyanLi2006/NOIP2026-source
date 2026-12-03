#include<algorithm>
#include<iostream>
#include<cstring>
#include<cstdlib>
#include<cstdio>
#include<string>
using std::cin;using std::cout;
using std::string;
typedef long long ll;
namespace zyh{
	ll get_gcd(ll a,ll b){
		if(!b) return a;
		else return get_gcd(b,a%b);
	}
	int t,c;
	ll ans;
	signed lqr(){
		cin>>c>>t;
		while(t--){
			ll a,b,d;
			cin>>a>>b;
			ans=a*b/get_gcd(a,b);
			if(a>b) std::swap(a,b);
			d=b-a;
			for(ll i=1;i<=d/i;i++){
				if(d%i) continue;			
				ll tmp=i-(b%i);
				ans=std::min(ans,(a+tmp)*(b+tmp)/i);
				tmp=d/i-(b%(d/i));
				ans=std::min(ans,(a+tmp)*(b+tmp)/(d/i));
			}
			cout<<ans<<'\n';
		}
		return 0;
	}
}
void IO_set(string str){
	string s1=str+".in";
	string s2=str+".out";
	freopen(s1.c_str(),"r",stdin);
	freopen(s2.c_str(),"w",stdout);
}
signed main(){
	IO_set("chord");
	return zyh::lqr();
}
//pass all sampples 8:51
