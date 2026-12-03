#include <bits/stdc++.h>

using namespace std;
int C , T;
long long a , b;
long long zp(long long x,long long y){
	if(x<y)swap(x,y);
	if(x%y==0)return x;
	else return x*y;
}
int main(){

	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> C >> T;
	while(T--){
		cin >> a>>b;
		if(a==b)cout << a;
		if(C<=9){
			long long mi=1000000;
			for(int i=0;i<=9999;i++){
				long long k = zp(a+i,b+i);
				mi=min(mi,k);
			}
			cout << mi;
		}else if(C>=10&&C<=12){
			cout << a*b;
		}else {
			cout << a*b;
		}
	}
	return 0;
}