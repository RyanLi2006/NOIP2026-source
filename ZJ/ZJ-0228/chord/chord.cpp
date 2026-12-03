#include <bits/stdc++.h>
using namespace std;

namespace quick_io{
	template<typename T>
	void input(T &x){
		x=0;
		bool f=0;
		char ch=getchar();
		while(ch<'0'||ch>'9'){
			if(ch=='-') f=1;
			ch=getchar();
		}
		while(ch>='0'&&ch<='9'){
			x=x*10+ch-'0';
			ch=getchar();
		}
		if(f) x=-x;
	}
	
	template<typename T>
	void print(T x){
		if(x<0) putchar('-'),x=-x;
		if(x>9) print(x/10);
		putchar(x%10+'0');
	}
}
using namespace quick_io;
#define int long long

int lcm(int a,int b){
	return a/__gcd(a,b)*b;
}
void solve(){
	int a,b;
	input(a);
	input(b);
	if(a>b) swap(a,b);
//	int k=(b+a-1)/a;
//	if(k<=2) print(lcm(a,b));
//	else{
//		int x=(b-k*a)/(k-1);
//		print(b+x);
//	}
//	if(b%a){
//		int c=b-a;
//		for(int t=1;t*t<=c;t++){//t=k-1
////			if(c%t) continue;
//			cout<<t<<endl;
//			if(t-a>0&&lcm(a+t-a,b+t-a)<lcm(a+x,b+x)) x=t-a;
//			if(t-a>0) cout<<t<<' '<<lcm(a+t-a,b+t-a)<<endl;
//			t=c/t;
//			if(t-a>0&&lcm(a+t-a,b+t-a)<lcm(a+x,b+x)) x=t-a;
//			if(t-a>0) cout<<t<<' '<<lcm(a+t-a,b+t-a)<<endl;
//			t=c/t;
//		}
//	}
	int ans=lcm(a,b);
	int c=b-a;
	for(int t=1;t<=c;t++){//t=k-1
		ans=min(ans,lcm(a+t,b+t));
//		if(lcm(a+c/t,b+c/t)<lcm(a+x,b+x)) print(x),putchar('\n'),x=c/t;
	}
	print(ans);
	putchar('\n');
//	cout<<endl;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	input(C);
	input(T);
	while(T--) solve();
}
