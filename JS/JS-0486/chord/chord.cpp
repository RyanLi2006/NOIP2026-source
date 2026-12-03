#include <iostream>
#include <cmath>
#define int long long
using namespace std;

int c, t;

int gcd(int a, int b){
    if (b==0) return a;
    return gcd(b, a%b);
}

bool isinZ(double a){
    return (a==(int)a);
}

signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    cin >> c >> t;
    
    while (t--){
        int a, b;
        cin >> a >> b;

        if (a==b){
            cout << a << endl;
            continue;
        }

        if (a>b) swap(a, b); // keep a<b

        // ------case 1------ (~b<3a)
        int kk=ceil(1.0*b/(b-a));
        int xx=kk*(b-a)-b;

        int ans1=(a+xx)/gcd(a+xx, b+xx)*(b+xx);

        // ------case 2------ (~b>2a)
        int k, lastx, ans2; double x;
        if (isinZ(1.0*b/a)){
            cout << b << endl;
            continue;
        }
        k=b/a; // start iteration

        ans2=0x7fffffffffffffffLL;
        while (1){
            x=1.0*(b-k*a)/(k-1);
            if (isinZ(x)){ // ok
                ans2=b+x;
                break;
            }
            // k--;

            x=(int)x;
            if (lastx!=x){
                k--;
            }else{ // a << b
                int lastk=k;
                while (lastk==k){
                    x++;
                    k=(b+x)/(a+x);
                    // cerr << "ddddddddd" << endl;
                }
            }

            if (!k) break;
            lastx=x;
        }

        // ------ end ------
        cout << min(ans1, ans2) << endl;
        // cout << x << " " << xx << endl;
    }



    return 0;
}

/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

12
9
10
10
18
999999999000000000
1200000
*/