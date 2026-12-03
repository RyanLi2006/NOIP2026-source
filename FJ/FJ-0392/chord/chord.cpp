#include <bits/stdc++.h>
using namespace std;

int c,t;
long long a,b;

void solveBaoli(){
	long long n = a;
	long long x = 0;	
	for(;x <= n;x++){
		if((a+x) % (b+x) == 0){
			cout<<a+x<<endl;
			return ;
		}
	}
	cout<<a*b<<endl;
	return ;
}

void solveA(){
	printf("%lld\n",a*b);
	return ;
}

void solveB(){
	long long n = 10000;
	long long x = 0;	
	for(;x <= n;x++){
		if((a+x) % (b+x) == 0){
			cout<<a+x<<endl;
			return ;
		}
	}
	cout<<a*b<<endl;
	return ;
}

void solveC(){
	long long n = a-b;
	long long x = a%n;
	a += n-x;
	b += n-x;
	long long sum = a*b/n;
	printf("%lld\n",sum);
	return ;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a < b) swap(a,b);
		if(1 <= c&& c <= 9){
			solveBaoli();
		}
		else if(10 <= c && c <= 12){
			solveA();
		}
		else if(13 <= c && c <= 15){
			solveB();
		}
		else if(16 <= c && c <= 18){
			solveC();
		}
	}
	
	return 0;
} 
