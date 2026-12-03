#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define p_b push_back
const int N=1e5+5,mod=1e9+7;
int n;
ll qpow(int a,int b){
	ll res=1;
	while(b){
		b>>=1;
		res=res*a%mod;
		a=a*a%mod;
	}
	return res%mod;
}
int main(){
//    freopen("bird.in","r",stdin);
//    freopen("bird.out","w",stdout);

    return 0;
}

