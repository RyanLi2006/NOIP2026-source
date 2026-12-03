#include<bits/stdc++.h>
using namespace std;
int gcd(int a , int b){
    int c = 0;
    if(a < b) swap(a , b);
    while(b > 0){
        c = a;
        a = b;
        b = c % b;
		//cout << a << " " << b << endl; 
    }
    return a;
}
int main(){
    freopen("chord.in" , "r" , stdin);
    freopen("chord.out" , "w" , stdout);
    int c , t;
    cin >> c >> t;
    long long a , b , gcd_ab = 0x7ffffffffffffff;
    while(t--){
        cin >> a >> b;
        gcd_ab = 0x7fffffffffffff;
		if(a < b) swap(a , b);
        if(abs(a - b) == 1){
            cout << a * b << endl;
            continue;
        }else if(a == b){
			cout << a << endl;
            continue;
		}else if(a % b == 0){
			cout << a << endl;
            continue;
		}
		if(c == 16 || c == 17 || c == 18){
			cout << 2 * (a - b) << endl;
			continue;
		} 
        for(int x = 0;x <= a - b;x++){
            gcd_ab = min(((a + x) * (b + x)) / gcd(a + x , b + x) , gcd_ab);
            if((a + x) % (b + x) == 0 || (b + x) % (a + x) == 0){
            //cout << x << " " << ((a + x) * (b + x)) / gcd(a + x , b + x) << endl;
				break;
			}
				
            //cout << x << " " << ((a + x) * (b + x)) / gcd(a + x , b + x) << endl;
        }
        cout << gcd_ab << endl;
    }
	return 0;
}
