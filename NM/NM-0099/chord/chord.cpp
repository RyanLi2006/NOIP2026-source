#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b;
bool check(int x,int y){
	for(int j=2;j*j<=x && j*j<=y;j++){
		if(!x%j && !y%j){
			return 1;
		}
	}
	return 0;
}
int gcd(int x,int y){
	if(x%y == 0){
		return y;
	}
	gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> t;
	for(int i=1;i<=t;i++){
		cin >> a >> b;
		if(a>b)swap(a,b);
		if(b%a == 0){
			cout << b << endl;
		}
		else if((b-a)==1){
			cout << b*a << endl;
			continue;
		}
		else if(check(b,a)){
			cout << a*b/gcd(a,b) << endl;
			continue;
		}
		else{
			if((b-a)<a){
				int k=1;
				while(!check(b+k,a+k)){
					k++;
				}
				cout << (b+k)*(a+k)/gcd(b+k,a+k)<< endl;
			}
			else{
				int k=1;
				while((b-a)%(a+k)!=0){
					k++;
				}
				cout << b+k<< endl;
			}
		}
	}
	return 0;
}
