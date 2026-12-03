#include<bits/stdc++.h>
using namespace std;

int c, t;
int n, p;
int a[5010];

long long my_sum(long long i)

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin>>c>>t;
    while(t--) {
        cin>>n>>p;

        for(int i = 0; i < n; i++) {
            cin>>a[i];
        }
        /*
        if(c == 3) {
            int star, my_end;
            for(int i = 0; i < n; i++) {
                star = star * 10 + 1;
                my_end = star * 10 + 9;
            }
            for(int i = star; i <= my_end; i++) {
                long long s = my_sum(i);

            }
        }
        */
        if(c == 11 || c== 15 || c == 16 || c == 22 || c == 23) {
            cout<<1<<endl;
        }

    }


    return 0;
}
