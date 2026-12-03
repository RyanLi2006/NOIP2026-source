#include <bits/stdc++.h>
using namespace std;

bool mlest;

double tlest,tleed;

long long c,t,a,b;

void read(){
	cin>>a>>b;
}

long long lcm(long long a,long long b){
	return a/__gcd(a,b)*b;
}

bool P(long long x){
	for(long long i=2;i*i<=x;i++){
		if(x%i==0) return 0;
	}
	return 1;
}

long long qwq;

void init(){
	if(a<=1000&&b<=1000) qwq=0;
	else if(abs(a-b)==1) qwq=1;
	else if(abs(a-b)<=10000) qwq=2;
	else if(P(abs(a-b))) qwq=3;
	else qwq=4;
}

void compute(){
	if(a==b){
		cout<<a<<'\n';
		return ;
	}
	if(qwq<=2){
		long long ans=lcm(a,b);
		for(long long i=1;(max(a,b)+i-1)%abs(a-b)!=0;i++){
			ans=min(ans,lcm(a+i,b+i));
		}
		cout<<ans<<'\n';
	}
	if(qwq==3){
		if(a<b) swap(a,b);
		cout<<min(lcm(a,b),lcm((a/abs(a-b)+1)*abs(a-b),b+((a/abs(a-b)+1)*abs(a-b)-a)))<<'\n';
	}
}

void clear(){

}

void run(){
	read();
	init();
	compute();
	clear();
}

void fre(string s){
	freopen((s+".in").c_str(),"r",stdin);
	freopen((s+".out").c_str(),"w",stdout);
}

bool mleed;

void wa(){
	cerr<<'\n'<<(&mleed-&mlest-1)/1024.0/1024.0<<"MB\n"<<tleed-tlest<<"ms\n";
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	fre("chord");
	tlest=clock();
	cin>>c>>t;
	while(t--)
	run();
	tleed=clock();
//	wa();
	return 0;
}

