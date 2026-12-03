#include<bits/stdc++.h>
using namespace std;
int c,t;
int a,b;
int cra[105];
int crb[105];
void print(){
	cout<<a<<" "<<b<<'\n';
	for(int i = 1;i<=b;i++){
		cra[i] = a%i;
		crb[i] = b%i;
		cout<<i<<":a余"<<cra[i]<<" b余"<<crb[i];
		if(cra[i]==crb[i]&&cra[i]==0)cout<<"!";
		cout<<'\n';
	}
	return ;
}
void solve(){
	cin>>a>>b;
	if(a > b)swap(a,b);//默认b较大 
	if(b-a==1){
		cout<<1ll*a*b<<'\n';
		return ;
	}
	if(a==b){
		cout<<a<<'\n';
		return ;
	}
//	cout<<a<<" "<<b<<'\n';
//	for(int i = 1;i<=100;i++){
//		cra[i] = a%i;
//		crb[i] = b%i;
//		cout<<cra[i]<<" "<<crb[i]<<'\n';
//	}
	long long ans = a*b/__gcd(a,b),tmp;
	for(int add = 1;add <= (a+b)>>1;add++){
		tmp = (a+add)*1ll*(b+add)/__gcd(a+add,b+add);
		if(tmp<ans)ans = tmp;
//		cout<<"第"<<add<<"轮 目前：a="<<a<<"b="<<b<<" lcm:"<<a*b/__gcd(a,b)<<'\n';
//		print();
	}
	cout<<ans<<'\n';
	return ;
}
void solve2(){
	cin>>a>>b;
	if(a > b)swap(a,b);
	int tmp = b-a,x = tmp-a%tmp;
	cout<<min(a*1ll*b/__gcd(a,b),(a+x)*1ll*(b+x)/__gcd(a+x,b+x))<<'\n';
}
void solve3(){
	cin>>a>>b;
	if(a > b)swap(a,b);
	vector<int>s;
	for(int i = 2;i<=b;i++){
		cra[i] = i-a%i;
		crb[i] = i-b%i;
		if(cra[i]==crb[i])s.push_back(i);
	}
	long long ans = a*b/__gcd(a,b),tmp;
	for(auto x : s){
		tmp = (a+x)*1ll*(b+x)/__gcd(a+x,b+x);
		if(tmp<ans)ans = tmp;
	}
	cout<<ans<<'\n';
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
//	freopen("chord4.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		if(c>=16&&c<=18){
			solve2();
		}else solve();
	}
	return 0;
} 
/*
给定两个数a，b
求a,b在加上某个数之后的最小公倍数

1.只有余数相同的才可能被争取到
2.余数相同的数有一些可以被同时争取到 
*/
