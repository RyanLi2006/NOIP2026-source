#include <bits/stdc++.h>
using namespace std;
int main(){
    system ("./A.exe < chord1.in > 1.out");
    if (system ("diff 1.out chord1.ans -Bb")){
        cout << "Wrong Answer at 1";
        return 0;
    }
    system ("./A.exe < chord2.in > 2.out");
    if (system ("diff 2.out chord2.ans -Bb")){
        cout << "Wrong Answer at 2";
        return 0;
    }
    system ("./A.exe < chord3.in > 3.out");
    if (system ("diff 3.out chord3.ans -Bb")){
        cout << "Wrong Answer at 3";
        return 0;
    }
    system ("./A.exe < chord4.in > 4.out");
    if (system ("diff 4.out chord4.ans -Bb")){
        cout << "Wrong Answer at 4";
        return 0;
    }
    system ("./A.exe < chord5.in > 1.out");
    if (system ("diff 1.out chord5.ans -Bb")){
        cout << "Wrong Answer at 1";
        return 0;
    }
    system ("./A.exe < chord6.in > 1.out");
    if (system ("diff 1.out chord6.ans -Bb")){
        cout << "Wrong Answer at 1";
        return 0;
    }
}
// big#Surprise@26