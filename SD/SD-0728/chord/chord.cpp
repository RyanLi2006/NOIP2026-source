#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i,a,b) for(int i=(a);i<=(b);++i)

const int maxn = 1e9+6;

inline ll read(){
	ll x=0,f=1;
	char ch=getchar();
	for(;!isdigit(ch);ch=getchar()) if(ch=='-') f=-1;
	for(;isdigit(ch);ch=getchar()) x=(x<<1ll)+(x<<3ll)+(ch^48);
	return x*f;
}

inline void write(ll x){
	if(x<0){
		putchar('-'),write(-x);
		return;
	}
	if(x>9) write(x/10);
	putchar(x%10+48);
	return;
}

ll c,t,a,b,dis,x,ans;

inline bool is_prime(ll x){
	if(x==1) return false;
	if(x==2) return true;
	if(x%2==0) return false;
	for(int i=3;i<=sqrt(x)+1;i+=2)
	    if(x%i==0) return false;
	return true;
}

inline ll lcm(ll x,ll y){
	return x*y/__gcd(x,y);
}

inline void solve(){
	ans=1e18;
	vector<ll>nums;
	a=read(),b=read();
	if(a<b) swap(a,b);
	dis=llabs(a-b);
	if(!dis){
		write(a),putchar('\n');
		return;
	}
	if(dis==1){
		write(a*b),putchar('\n');
		return;
	}
	if(a%b==0){
		write(a),putchar('\n');
		return;
	}
	if(is_prime(dis)){
		ll num=(b+dis-1)/dis*dis;
		write(lcm(num,num-b+a)),putchar('\n');
		return;
	}
	rep(i,1,dis)
		if(dis%i==0) nums.emplace_back(i);
	//for(auto it:nums) cout<<"--------:"<<it<<'\n';
	for(auto it:nums){
		x=(it-b%it)%it;
		//cout<<"------x:"<<x<<'\n';
		ans=min(ans,lcm(a+x,b+x));
	}
	write(ans),putchar('\n');
	return;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    c=read(),t=read();
    while(t--) solve();
	return 0;
}

//0 7
//5 11
//9 9
//8 3
//3 8
//4 13
//999999999 1000000000
//398999 1198999

//0 4
//1 1
//1000 1
//4 13
//999 1000

