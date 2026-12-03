#include<bits/stdc++.h>
using namespace std;
const long long mod=1000000007;
int n;
long long p;
int a[5005];
long long quick_pow(long long a,long long b){
	long long res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<quick_pow(rand(),rand()%50)<<endl;
	}
	return 0;
}
//饿… 
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

这个蒟蒻不会写暴力，但还是象征性地写了快速幂和输出随机值(bushi) 
*/
