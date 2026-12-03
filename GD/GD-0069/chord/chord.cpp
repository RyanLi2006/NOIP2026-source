#include<bits/stdc++.h>
using namespace std;
template<typename T> inline void read(T &x){
	x=0;
	T w=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-') w=-1;
		c=getchar();
	}
	while(isdigit(c)) x=(x<<1)+(x<<3)+(c^48),c=getchar();
	x*=w;
}
template<typename T> inline void write(T x){
	if(x<0) putchar('-'),x=(~x)+1;
	if(x>9) write(x/10);
	putchar(x%10^48);
}
typedef long long ll;
ll a,b;
void solve(){
	read(a),read(b);
	if(a>b) swap(a,b);
	ll tmp=b-a;
	if(a==b) write(a);
	else if(a>tmp){
		ll s=(a-1)/tmp+1;
		ll tot=s*tmp-a;
		write((a+tot)/tmp*(b+tot));
	}
	else{
		ll ans=1e18;
		for(int i=1;i*i<=tmp;++i){
			if(tmp%i==0){
				if(i>=a) ans=min(ans,1ll*i);
				if(tmp/i>=a) ans=min(ans,tmp/i); 
			}
		}
		write(ans+tmp);
	}
	putchar('\n');
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cid;
	read(cid);
	int T;
	read(T);
	while(T--) solve();
	return 0;
}
