#include<bits/stdc++.h>
using namespace std;



int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	
	int c,t;
	cin >> c >> t;
	while(t--){
		long long a,b;
		cin >> a >> b;
		if(a > b) swap(a,b);
		if(b-a == 1) {
			cout << a*b << endl;
			continue;
		}
		for(long long i=0;i<=a*b;i++){
			if((b+i) % (a+i) == 0){
				cout << b+i << endl;
				break;
			}
		}
		
		
	}
	
	return 0;
} 
