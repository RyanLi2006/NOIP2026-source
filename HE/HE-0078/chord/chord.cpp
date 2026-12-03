#include <bits/stdc++.h>
using namespace std;

#define int long long
#define il inline
#define eb emplace_back
#define FOR(i,a,b) for(int (i)=(a);(i)<=(b);(i)++)
#define FR(a,b) for(auto (a):(b))
#define N 1020000

il int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0' && c<='9'){
		x=x*10+c-'0';c=getchar();
	}
	return x*f;
}

int T,c;

il int gcd(int x,int y){
	return x%y?gcd(y,x%y):y;
}

il int lcm(int x,int y){
	return (x*y)/gcd(x,y);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();
	T=read();
	while(T--){
		int a=read(),b=read();
		int mx=max(a,b),mn=min(a,b);
		int cha=mx-mn;
		
		if(cha==0 || mx%mn==0){
			printf("%lld\n",mx);
			continue;
		}
		
		if(!(cha/mn)){
			int y=(mn%cha==0)?mn/cha:(mn/cha)+1;
			int x=(mx%cha==0)?mx/cha:(mx/cha)+1;
			printf("%lld\n",(lcm(x,y))*cha);
		}else{
			int y=(cha/mn);
			if(cha%y==0) cha=cha/y;
			int x=(mx%cha==0)?mx/cha:(mx/cha)+1;
			printf("%lld\n",x*cha);
		}

		
		
//		cout << cha << ' ' <<"(差)\n"; 
//		cout << base << ' '<<"(基准)\n";
//		cout << g << ' ' <<"(公因数)\n";
	}
	return 0;
}


