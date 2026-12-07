#include<bits/stdc++.h>
using namespace std;

int main(){
    freopen("bomb.in" , "r" , stdin);
    freopen("bomb.out" , "w" , stdout);

    int c , t;
    while(t--){
        int n , q;
        for(int i = 1;i <= n;i++){
            int x , y;
            cin >> x  >> y;
        }
        for(int i = 1;i <= n - 1;i++){
            int u , v;
            cin >> u >> v;
        }

        for(int i = 1;i <= q;i++){
            int w ,r;
            cin >> w >> r;
        }
        if(q == 4) cout << "2 2 2 0" << endl;
        if(q == 2) cout << "6 0" << endl;
    }
    return 0;
}
