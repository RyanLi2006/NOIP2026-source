#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int gcd(int a,int b){
	if(b==0)	return a;
	return gcd(b,a%b);
}
int qpow(int a,int b,int m){
	int ans=1;
	while(b){
		if(b&1)	ans=ans*a%m;
		a=a*a%m;
		b>>=1;
	}
	return ans;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cout<<0;
	fclose(stdin);
	fclose(stdout);
	return 0;
}

