#include<bits/stdc++.h>
#define int long long
#define For(i,j,k) for(int i=(j);i<=(k);i++)
using namespace std;

inline int read(){
	int f=1,ans=0;
	char c=getchar_unlocked();
	while(c<48||c>57){
		if(c=='-') f=-1;
		c=getchar_unlocked();
	}
	while(c>=48&&c<=57){
		ans=ans*10+c-48;
		c=getchar_unlocked();
	}
	return ans*f;
}

const int inf=5e18;
int cid,T,a,b,ans;
vector<int> frac;

void init(){
	frac.clear();
	ans=inf;
}
int gcd(int a,int b){
	if(a<b) swap(a,b);
	if(b==0ll) return a;
	return gcd(b,a%b);
}

signed main(){
	//~ cerr<<gcd(900000001ll,999999991ll);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cid=read();T=read();
	while(T--){
		init();
		a=read(),b=read();
		if(a==b) {printf("%lld\n",a);continue;}
		if(a<b) swap(a,b);
		for(int i=1;i*i<=a-b;i++){
			if((a-b)%i==0) {
				frac.push_back(i),frac.push_back((a-b)/i);
			}
		}
		for(int d:frac){
			int x=d-b;
			if(x<0) x=(b-d+a-b-1)/(a-b)*(a-b)+d-b;
			ans=min(ans,(a+x)*(b+x)/gcd(b+x,a-b));
		}
		ans=min(ans,a*b/gcd(a,b));
		printf("%lld\n",ans);
	}
	return 0;
}
