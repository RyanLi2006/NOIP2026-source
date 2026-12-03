#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,x = 0;
long long gcd(long long a,long long b){
	if(a<b) swap(a,b);
	int c = a%b;
	if(c == 0) return b;
	else{
		gcd(c,b);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//ios::sync_with_stdio(false),
	//cin.tie(0),
	//cout.tie(0);
	cin>>c>>t; 
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a%b == 0){
			cout<<a<<endl;
		}
		if(a%b != 0){
			if(a-b == 1){
				cout<<a*b<<endl;
			} 
			else if(b < (a-b)){
				while(++x){
					if((a-b) % (b+x) == 0 &&gcd(a+x,b+x) != 1){
						cout<<a+x<<endl;
						break;
					}
					continue;
				}
			}
			else if(b>(a-b)){
				while(++x){
					if((b+x)%(a-b) == 0){
						cout<<a+x<<endl;
						break;
					}
				}
			}
		}
	}
	return 0;
} 
