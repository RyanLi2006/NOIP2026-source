#include<bits/stdc++.h>
using namespace std;

int c, t, n, q, b, y, r, fi, now, ans; //first enemy, now face,
int vis[50005], a[50005], x[50005];
int cnt = 1;
struct pass{
    int cost;//cost time
    int value;
    int dest;
    int face;//1:right, -1:left
}tim[50005];//tim[i]:以i为起点的区间
//int lis(int x, int e)


int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    cin >> c >> t;
    while(t--){

        cin >> n >> q;
        vis[50005] = {};
        for(int i = 1; i <= n; i++ ) cin >> a[i];
        for(int i = 1; i <= n; i++ ) cin >> x[i];

        while(q--){
            cin >> b >> y >> r; //attack, position, time
            tim[y].face = 1;
            for(int i = 1; i <= n; i++){//find the first enemy
                if (x[i] >= y){
                    fi = i;
                    break;
                }
            }
            cur = y;//current position, without turned
            for(int i = fi; i <= n; i += tim[y].face ){

                if(a[i] <= b){
                    vis[i] = 1;
                    tim[y].dest = max(i, tim[y].dest);
                    tim[y].cost += x[i] - cur;
                    tim[y].value += a[i];
                    cur = x[i];
                }
                if(a[i] >= b){
                    vis[i] = 1;
                    now = tim[y].face;
                    y = x[i];
                    tim[y].face = !now;
                }
                
            }
        }

    }








    return 0;

}
