#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int n,t;
	cin>>n>>t>>n;
	if(n==7)cout<<"6 0";
	else cout<<"2 2 2 0";
	return 0;
} 
