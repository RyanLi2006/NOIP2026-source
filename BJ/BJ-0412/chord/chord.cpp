#include<bits/stdc++.h>
using namespace std;
int zs(long long z,long long b){
	for(int i = 1;i*i<=z;i++){
		if(z%i==0&&z/i-b>=1) z/=i;
	}
	return z;
}
int main(){

	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	int c,t;
	cin >> c >> t;
	while(t--){
		long long a,b;
		cin >> a >> b;
		if(a<b) swap(a,b);
		if(a%b==0){
			cout << a << endl; continue;
		}else if(a<b*2){
			long long z = zs(a-b,b);
			cout << a*b/z << endl; continue;
		}else{
			long long z = zs(a-b,b);
			cout << z-b+a << endl;
		}
	}

	return 0;
}
