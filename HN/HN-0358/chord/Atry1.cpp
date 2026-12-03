#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int a,b;
	cin>>a>>b;
	for(int i=0;i<=20;i++){
		cout<<i<<" "<<(long long)(a+i)/__gcd(a+i,b+i)*(b+i)<<" i w\n";
	}
	return 0;
}
