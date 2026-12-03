#include <bits/stdc++.h>
using namespace std;
int main() {
    int c =0 ;
    while(true) {
        system("./data");
        system("./bird");
        system("./bf");
        if(system("diff bird.out test.out > checker.log")) {
            printf("#%d : WA\n", ++c), exit(0);
        }
        printf("#%d : AC\n", ++c);
    }
    return 0;
}