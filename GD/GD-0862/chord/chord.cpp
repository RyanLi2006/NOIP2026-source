#include <bits/stdc++.h>
using namespace  std;

long long gcd(long long x,long long y){
	if (y%x == 0) return x;
	return gcd(y%x,x);
}

long long isp(long long k){
	for (long long i=2;i<=k;i++){
		if (k%i == 0) return false;
	}return true;
}

int main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int CCC,TTT;
	cin>>CCC>>TTT;
	while (TTT--){
	
	long long a,b;
	cin>>a>>b;
	if (a == b){cout<<a<<endl;continue;}
	if (a > b) swap(a,b);
	if (a == 1){cout<<b<<endl;continue;}
	if (b-a == 1){cout<<a*b<<endl;continue;}
	if (isp(b-a)){cout<<2*b-2*a<<endl;continue;}
	int k = (b+1)/(a+1);
	//cout<<k<<endl;
	if (k == 1){
		cout<<a*b/gcd(a,b)<<endl;
	}else{
		while (k>0){
			if (((b-a)*k)%(k-1) == 0){
				cout<<(b-a)*k/(k-1)<<endl; //!!
				break;
			}else k--;
		}
	}
	
	}
	
	return 0;
} 


/*


in5 ??
0 4
3 8
8 3
4 11
63 1000000000

ans5
10 &
10 &
14 &
1999999874 ??

in6 ??
0 3
1000000000 1
398999 1198999
900000001 999999991

ans6
1000000000 &
1200000 &
10999998900 ??







*/
