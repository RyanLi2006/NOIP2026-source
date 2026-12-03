#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e6;
const int MAXN=1e6+10;
const int NUM=1e9;
bool Prime[MAXN];
int _gcd(int a,int b){
	if(b==0)return a;
	return _gcd(b,a%b);
}
bool isPrime(ll x){
	if(x<=1)return 0;
	if(x==2)return 1;
	for(int i=2;i*i<=x;++i){
		if(x%i==0)return 0;
	}return 1;
}
ll solve(){
	ll a,b;cin>>a>>b;
	if(a==b)return a;
	if(a<b)swap(a,b);
	if(a%b==0)return a;
	if(a-b==1)return a*b;//a
	if(isPrime(a-b)){//c
		if(a-b==b)return a;
		if(a-b<b)return a*b;
		if(a-b>b)return 2*(a-b);
	}
	for(ll x=1;x<=N;++x){
		if((a+x)%(b+x)==0)return a+x;
	}
	return a*b;
}
int main(){
	//system("fc chord1.out chord1.ans");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	//Init();
	int c,t;cin>>c>>t;
	while(t--)cout<<solve()<<endl;
	return 0;
}

