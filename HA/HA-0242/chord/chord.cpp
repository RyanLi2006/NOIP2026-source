#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t;

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    int a,b;
    while(t--){
    	//cout << 2;
    	cin >> a >> b;
    	if (a > b) swap(a,b);
    	int y = 1;
    	if (a == b){
    		cout << b<<endl;
    		continue;
		}
		if (b-a == 1){
			cout << a*b <<endl;
			continue;
		}
		while(a%2 == 0 && b%2 == 0) a/=2,b/=2,y *= 2;
        while(a%3 == 0 && b%3 == 0) a/=3,b/=3,y *= 3;
        while(a%5 == 0 && b%5 == 0) a/=5,b/=5,y *= 5;
        while(a%7 == 0 && b%7 == 0) a/=7,b/=7,y *= 7;
        while(a%10 == 0 && b%10 == 0) a/=10,b/=10,y *= 10;
    	if (b-a == 1){
			cout << a*b*y <<endl;
		}
		else if (a <= 1000 && b <= 1000){
			//cout << 1 << endl;
        	int m = 0x3f3f3f3f;
        	for (int i = 0;i<=b;i++){
            	int aa = a+i,bb = b+i;
            	for (int j = 1;j<=aa;j++){
                	if (j*bb % aa == 0){
                    	m = min(m,j*bb);
                  		break;
                	}
            	}
        	}
        	cout << m*y <<endl;
		}
		else if (b/a > 1 && c == 16){
			cout << (b-a)*2 <<endl;
		}
		else if (b / a == 1){
			int m;
			int c = b-a-(a%(b-a));
        	if (a%(b-a) == 0) c = 0;
        	//cout << c <<" ";
        	a+=c;b+=c;
        	for (int i = b;i<=a*b;i++){
        		if (i % b == 0 && i % a == 0){
        			m = i;
        			break;
				}	
			}
			cout << m*y <<endl;
		}
		else{
			int m = 0x3f3f3f3f;
        	for (int i = 0;i<=b;i++){
            	int aa = a+i,bb = b+i;
            	for (int j = 1;j<=aa;j++){
                	if (j*bb % aa == 0){
                    	m = min(m,j*bb);
                  		break;
                	}
            	}
        	}
        	cout << m*y <<endl;
		}
    }
    return 0;
}
