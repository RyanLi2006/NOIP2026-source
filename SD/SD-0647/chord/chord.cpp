#include<bits/stdc++.h>
using namespace std;
int c,t;
long long lc(long long fi,long long se){
	for(long long i = max(fi,se);i<=fi*se;i++){
		if(i%fi==0 && i%se==0){
			return i;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin >> c >> t;
	while(t--){
		long long a,b,min_lc;
		cin >> a >> b;
		min_lc = LONG_LONG_MAX;
		if(a==b){
			cout << a << endl;
		}else if(abs(a-b)==min(a,b)){
			cout << max(a,b) << endl;
		}else if(abs(a-b)==1){
			cout << a*b << endl;
		}else if(a%b==0 || b%a==0){
			if(a%b==0){
				cout << a << endl;
			}else{
				cout << b << endl;
			}
		}else if(abs(a-b)<min(a,b)){
			for(int i = 2;i<=abs(a-b);i++){
				if((i*a)%b==0){
					cout << i*a << endl;
					i = abs(a-b)+1;
				}else if((i*b)%a==0){
					cout << i*b << endl;
					i = abs(a-b)+1;
				}
			}
		}else{
			for(long long i = 1;i<=abs(a-b);i++){
				long long clc = lc(a+i,b+i);
				min_lc = min(min_lc,clc);
			}
			cout << min_lc << endl;
		}
	}
	return 0;
}
