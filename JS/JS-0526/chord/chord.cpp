#include<bits/stdc++.h>
using namespace std;

int c, t;
long long ans;

int gcd(int a, int b) {
    int x= b;
    while(x % a != 0 || x % b != 0) {
        x++;
    }
    //cout<<a<<" "<<b<<"gcd = "<<x<<endl;
    return x;
}

void low_slove(int a, int b) {
    int my_min = INT_MAX;
    while(b < my_min) {
        my_min = min(my_min, gcd(a, b));
        a++;
        b++;
    }
    ans = my_min;
}

void slove(int a, int b) {
    int ca = b - a;
    a += (ca - a % c);
    b += (ca - b % c);
    int x = a / ca;

    ans = x * (x + 1) * ca;
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin>>c>>t;
    int t2 = t;
    while(t2--) {
        int a, b;
        cin>>a>>b;
        if(a > b) { //ordered
            int tmp;
            tmp = a;
            a = b;
            b = tmp;
        }
        if(c >= 10 && c <= 12) {
            ans = a * b;
            cout<<ans<<endl;
            continue;
        }
        if(a == b) {
            cout<<a<<endl;
            continue;
        }
        if(a == 1) {
            cout<<b<<endl;
            continue;
        }
        if(c <= 9) { // ***************************************************
            low_slove(a, b);
            cout<<ans<<endl;
            continue;
        }
        if(c >= 16 && c<= 18) {
            slove(a, b);
            cout<<ans<<endl;
            continue;
        }
    }

    return 0;
}
