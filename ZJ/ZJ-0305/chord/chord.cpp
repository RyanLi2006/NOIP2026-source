#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
inline int input(){
	int s=0,w=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') w=-w;
		ch=getchar();
	}
	while(isdigit(ch)){
		s=(s<<3)+(s<<1)+ch-'0';
		ch=getchar();
	}
	return s*w;
}
inline int gcd(int a,int b){
	return b==0?a:gcd(b,a%b);
}
inline int lcm(int a,int b){
	return a*b/gcd(a,b);
}
inline int solve(int a,int b){
	if(b-a>=a){
		for(int i=a;i<=(int)sqrt(b-a);i++){
			if((b-a)%i==0){
				int add=i-a;
				a=a+add;
				b=b+add;
				return lcm(a,b);
			}
		}
		for(int i=a-1;i>=1;i--){
			if((b-a)%i==0){
				int add=(b-a)/i-a;
				if(add<0) continue;
				a=a+add;
				b=b+add;
				return lcm(a,b);
			}
		}
	}
	else {
		if(a<=(b-a)*(b-a)){
			for(int i=a/(b-a);i<=(b-a);i++){
				if((b-a)%i==0&&(b-a)*i>=a){
					int add=(b-a)*i-a;
					a=a+add;
					b=b+add;
					return lcm(a,b);
				}
			}
		}
		else {
			if(b-a==0) return b;
			if(b-a==1) return a*b;
			for(int i=(int)sqrt(b-a);i>=1;i--){
				if((b-a)%i==0){
					int add=i-a%i;
					if(add==i) add=0;
					a=a+add;
					b=b+add;
					return lcm(a,b);
				}
			}
		}
	}
	return 0;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		cout<<solve(a,b)<<"\n";
	}
	return 0;
}