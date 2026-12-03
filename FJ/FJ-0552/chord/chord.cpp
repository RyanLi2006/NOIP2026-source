#include<bits/stdc++.h> 
using namespace std;
#define int long long
vector<int> v;
void split(int x){
	v.push_back(1); 
	v.push_back(x);
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			if(i*i!=x)v.push_back(i);
			v.push_back(x/i);
		}
	}
}
int gcd(int a,int b){
	return !b?a:gcd(b,a%b);
}
int lcm(int a,int b){
	return a/gcd(a,b)*b;
}
void solve(){
	int a,b;
	scanf("%lld%lld",&a,&b);
	int gc=a-b;
	if(gc<0)gc=-gc,swap(a,b);
	if(a==b){
		printf("%lld\n",a);
		return;
	}
	v.clear();
	split(gc);
	int mn=lcm(a,b);
	for(int c:v){
		int m=gc/c;
		int k=a/c+((a%c)==0?0:1);
		int aa=k*c,bb=k*c-gc;
		mn=min(mn,lcm(aa,bb));
	}
	printf("%lld\n",mn);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--)solve();
}
