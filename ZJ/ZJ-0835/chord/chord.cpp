#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T;
int a,b;
ll gcd(ll x,ll y){
	return (!y)?x:gcd(y,x%y);
}
ll lcm(ll x,ll y){
	return x/gcd(x,y)*y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		int cha=a-b,x;
		if(cha==0){
			cout<<a<<'\n';
			continue;
		}
		if(cha>=b){
			vector<int>fj;
			for(int i=1;i*i<=cha;i++){
				if(cha%i==0){
					fj.push_back(i);
					fj.push_back(cha/i);
				}
			}
			sort(fj.begin(),fj.end());
			int wz=lower_bound(fj.begin(),fj.end(),b)-fj.begin();
			x=fj[wz]-b;
		}
		else{
			ll l=1,r=1e9,res;
			while(l<=r){
				ll mid=l+r>>1;
				if(mid*cha>=b){
					res=mid;
					r=mid-1;
				}
				else l=mid+1;
			}
			x=res*cha-b;
		}
		a+=x,b+=x;
		cout<<lcm(a,b)<<'\n';
	}
	return 0;
}