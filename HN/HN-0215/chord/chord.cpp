#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
ll c, t, a, b, ans, temp;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    cin >> c >> t;
    while (t--) {
        cin >> a >> b;
        if (a == b) {
            cout << a << "\n";
            continue;
        }
        else if (abs(a-b)==1 || abs(a-b)<min(a, b)) {
            cout << a*b << "\n";
            continue;
        }
        else if (a%b==0 || b%a==0) {
            cout << max(a, b) << "\n";
            continue;
        }
        temp = abs(a-b)-min(a, b);
        while (temp>=0) {
            if ((a+temp)%(b+temp)==0 || (b+temp)%(a+temp)==0) {
                ans = temp;
            }
            temp--;
        }
        cout << max(a, b)+ans << "\n";
    }

    return 0;
}

/*
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
ll c, t, a, b, ans, temp;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    // freopen("chord.in", "r", stdin);
    // freopen("chord.out", "w", stdout);

    cin >> c >> t;
    while (t--) {
        cin >> a >> b;
        if (a == b) {
            cout << a << "\n";
            continue;
        }
        else if (abs(a-b)==1 || abs(a-b)<min(a, b)) {
            cout << a*b << "\n";
            continue;
        }
        else if (a%b==0 || b%a==0) {
            cout << max(a, b) << "\n";
            continue;
        }
        ans = abs(a-b)-min(a, b);
        cout << max(a, b)+ans << "\n";
    }

    return 0;
}
*/
/*
noilinux@noilinux-D0830:~/HN-0215/chord$ g++ chord.cpp -std=c++14 -O2 -static -o chord
chord.cpp: In function ‘int main()’:
chord.cpp:12:12: warning: ignoring return value of ‘FILE* freopen(const char*, const char*, FILE*)’, declared with attribute warn_unused_result [-Wunused-result]
   12 |     freopen("chord.in", "r", stdin);
      |     ~~~~~~~^~~~~~~~~~~~~~~~~~~~~~~~
chord.cpp:13:12: warning: ignoring return value of ‘FILE* freopen(const char*, const char*, FILE*)’, declared with attribute warn_unused_result [-Wunused-result]
   13 |     freopen("chord.out", "w", stdout);
      |     ~~~~~~~^~~~~~~~~~~~~~~~~~~~~~~~~~
noilinux@noilinux-D0830:~/HN-0215/chord$ 
*/
/*
IN:
0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000
OUT:
1000000000
99999000000000
20000
99999000000000
*/
