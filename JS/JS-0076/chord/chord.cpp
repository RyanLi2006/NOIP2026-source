#include <bits/stdc++.h>
#define int long long
using namespace std;

int c,t,a,b,ans;

inline void read(int&x){
	x=0;
	bool f=0;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-')f^=1;
		c=getchar();
	}
	while(isdigit(c)){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	x=(f==0?x:-x);
}

inline void work(int t){
	int x=(a+t-1)/t*t-a;
	ans=min(ans,(a+x)/t*(b+x));
//	cout<<t<<' '<<x<<' '<<(a+x)/t*(b+x)<<endl;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);
	read(c),read(t);
	while(t--){
		ans=LONG_LONG_MAX;
		read(a),read(b);
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		int c=abs(a-b);
		for(int i=1;i*i<=c;++i)
			if(c%i==0){
				work(i);
				work(c/i);
			}
		cout<<ans<<endl;
	}
	return 0;
}