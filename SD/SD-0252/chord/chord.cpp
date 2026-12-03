#include<bits/stdc++.h>
#define eb emplace_back
#define fi first
#define se second
#define ll long long
#define ull unsigned long long
#define deb cerr<<" "
#define int long long
using namespace std;

const int INF=0x3f3f3f3f3f3f3f3f;
const int N=1e5+10;
int pri[N], cnt;
bitset<N> vis;
int Test;
int a, b, ans;

inline __int128 lcm(__int128 a, __int128 b){
	return a/__gcd(a, b)*b;
}
inline void Init(){
	ans=lcm(a, b);
}
inline int Ceil(int a, int b){
	return (a+b-1)/b;
}
namespace bf1{
	void main(){
		int l=ans=lcm(a, b);
		for(int i=0; i<l; i++){
			__int128 now=lcm(a+i, b+i);
			ans=min((__int128)ans, now); 
		}
		cout<<ans<<"\n";
	}
}
namespace bf2{
	void main(){
		cout<<(int)lcm(a, b)<<"\n";
	}
}
namespace bf3{
	void main(){
		int l=a-b;
		ans=lcm(a, b);
		for(int i=0; i<l; i++){
			int now=lcm(a+i, b+i);
			ans=min(ans, now); 
		}
		cout<<ans<<"\n";
	}
}
namespace bf4{
	void main(){
		ans=lcm(a, b);
		int k=Ceil(b, a-b);
		__int128 hyw=k*(a-b), x=hyw-b;
		ans=min((__int128)ans, lcm(a+x, b+x));
		cout<<ans<<"\n";
	}
}
inline void calc(int i, int c){
	__int128 k_min=Ceil(b, i);
	__int128 k=1;
	for(int j=1; j<=cnt && k<k_min; j++){
		if((c/i)%pri[j]!=0){
			while(k<k_min){
				k*=pri[j];
			}
		}
	}
	__int128 x=k*i-b;
	if(a+x>ans) return;
	__int128 res=lcm(a+x, b+x), l=lcm(a, b);
	if(res>l) return;
	ans=min(ans, (int)res);
}
inline bool Prime(int x){
	for(int i=2; i<=x/i; i++){
		if(x%i==0) return 0;
	}
	return 1;
}
void solve(){
	cin>>a>>b;
	Init();
	if(a<b) swap(a, b);
	if(a<=1000 && b<=1000) return bf1::main();
	if(a-b==1) return bf2::main();
	if(a-b<=1e4) return bf3::main();
	if(Prime(a-b)) return bf4::main();
	int c=a-b;
	for(int i=1; i<=c/i; i++){
		if(c%i!=0) continue;
		calc(i, c);
		if(c/i!=i) calc(c/i, c);
	}
	cout<<ans<<"\n";
}
void fastio(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	fastio();
	for(int i=2; i<N; i++){
		if(!vis[i]) pri[++cnt]=i;
		for(int j=1; j<=cnt && i*pri[j]<N; j++){
			vis[i*pri[j]]=1;
			if(i%pri[j]==0) break;
		}
	}
//	deb<<cnt<<"\n";
//	for(int i=1; i<=cnt; i++){
//		deb<<pri[i];
//	}
	int T; cin>>Test>>T;
	while(T--) solve();
	return 0;
}
/*
0 1
56 88

0 1
69 98

0 1
900000001 999999991
*/
