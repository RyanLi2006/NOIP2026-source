#include <iostream>
#include <cstring>
#define mas 500010
#define int long long
using namespace std;

int c, t;
int a[mas];
int x[mas];

void solve1(int n, int b, int y, int r){
    int lm, rm; // left/right monster(alive) id
    bool dir=1; // 0:left, 1:right
    lm=lower_bound(x+1, x+n+1, y)-x-1;
    rm=lm+1;

    // start beat
    while (1){
        if (a[rm]>b && a[lm]>b) break; // cannot beat anyone

        // right
        if (dir==1){
            if (x[rm]-y>r) break; // out of time
            r-=x[rm]-y-1;
            y=x[rm]-1;
            if (b>=a[rm]){ // success
                y++; r--;
                b+=a[rm];
                rm++;
                if (rm>n) break;
            }else{ // fail
                dir=0;
            }
        }

        if (dir==0){
            if (y-x[lm]>r) break;
            r-=y-x[lm]-1;
            y-=x[lm]+1;
            if (b>=a[lm]){
                y--; r--;
                b+=a[lm];
                lm--;
                if (lm<1) break;
            }else{
                dir=1;
            }
        }
    }

    cout << b << " ";
}


signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    cin >> c >> t;
    
    while (t--){
        memset(a, 0, sizeof a);
        memset(x, 0, sizeof x);

        int n, q;
        cin >> n >> q;

        for (int i=1;i<=n;i++)
            cin >> a[i];
        for (int i=1;i<=n;i++)
            cin >> x[i];
        
        while (q--){
            int b, y, r;
            cin >> b >> y >> r;
            solve1(n, b, y, r);
            
        }

        cout << endl;

    }


    return 0;
}

/*

6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


17 
*/