#include <bits/stdc++.h>
using namespace std;


long long a,b,c,T;

long long lcm(long long a,long long b){
    return a*b/__gcd(a,b);
}

int main(){
    freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> T;
    while (T--){
        cin >> a >> b;
        if (a>b) swap(a,b);
        if (a==b){
            cout << a << endl;
        }
        else if (b-a>a){
            long long x1=(b-a)%a;
            long long x2=(b-a)/a;
            if (x1%x2==0){
                cout << lcm(x1/x2+a,x1/x2+b) << endl;
            }
            else{
                cout << 2*(b-a) << endl;
            }
        }
        else{
            long long x=(b-a)*ceil(a*1.0/(b-a));
            cout << lcm(x+b-a,x) << endl;
        }

    }
	return 0;
}
