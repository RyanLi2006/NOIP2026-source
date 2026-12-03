#include <bits/stdc++.h>
using namespace std;

long long a,b,c,t,kmax,delta,k;

int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0);
    ios::sync_with_stdio(false);
    cin >> c >> t;
    while (t--) {
        cin >> a >> b;
        if (a==b) {
            cout << a << "\n";
            continue;
        }
        if (a>b) swap(a,b);
        kmax = b/a;
        delta=b-a;
        while (kmax--) {
            k=kmax+1;
            //try
            if (k==1) {
                long long ans=a*b/__gcd(a,b);
                for (long long l=1;l<=delta;l++) {
                    long long gcd = __gcd(a+l,b+l);
                    if (gcd >1) {
//                        cout << "gcd:"<<  gcd << endl;;
                        if ((a+l)*(b+l) / gcd < ans){
//                        cout << "l:" << l << endl;
                          ans = min(ans, (a+l)*(b+l) / gcd);
//                        if (ans==10999998900) {
//                            cout<< "l is " << l << "gcd is " << gcd << endl;
//                        }
                        }
                    }
//                    else {
//                        cout << "hit";
//                    }
                }
                cout << ans << "\n";
                break;
            }
            if (delta%(k-1)==0) {
                cout << k*(delta/(k-1)) << "\n";
                break;
            }
        }
    }

    return 0;
}
