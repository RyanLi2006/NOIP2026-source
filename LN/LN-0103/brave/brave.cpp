#include<bits/stdc++.h>
using namespace std;
int C , T;
int n , q;
int flag;
bool vis[500010];
struct node{
    int sx;
    int p;
}a[500010];
int solve(int h , int x , int t , int fst , int dx) {
    memset(vis , 0 , sizeof(vis));
    flag = x;
    if(h >= a[x + 1].p) {
        t -= abs(a[x + 1].sx - fst);
        if(t >= 0)  h += a[x + 1].p;
        x ++;
        vis[x + 1] = 1;
    }
    else if(h < a[x + 1].p && h >= a[x].p) {
        dx = -1;
        t -= abs(a[x - 1].sx - fst);
        h += a[x].p;
        vis[x - 1] = 1;
    }
    else  if(h < a[x + 1].p && h < a[x].p){
        return h;
    }
    for (int i = x ; i <= n && i >= 0 ; i += dx) {
        if(vis[i])continue;
        if(h < a[i + dx].p && h < a[flag - dx].p){
            break;
        }
        if(h >= a[i + dx].p) {
            t -= abs(a[i + dx].sx - a[i].sx);
            if(t < 0) {
                break;
            }
            else if(t == 0) {
                vis[i + dx] = 1;
                h += a[i + dx].p;
                break;
            }
            vis[i + dx] = 1;
            h += a[i + dx].p;
        }
        else if(h < a[i + dx].p) {
            t -= abs(a[i + dx].sx - a[i].sx);
            t -= abs(a[i + dx].sx - a[flag].sx);
            cout << t << endl;
            if(t < 0) {
                break;
            }
            else if(t >= 0) {
               swap(i , flag);
               dx *= -1;
            }
        }
    }
    return h;
}
int main(){
    freopen("brave.in" , "r" , stdin);
    freopen("brave.out" , "w" , stdout);
    cin >> C >> T;
    while(T --) {
        cin >> n >> q;
        int maxx = -1e9;
        for (int i = 1 ; i <= n ; i ++) {
            cin >> a[i].p;
        }
        for (int i = 1 ; i <= n ; i ++) {
            cin >> a[i].sx;
            maxx = max(maxx , a[i].sx);
        }

        for (int i = 1 ; i <= q ; i ++) {
            int xue , wei , shi;
            int zui = 0;
            cin >> xue >> wei >> shi;
            if(wei > maxx) {
                cout << xue << " " ;
                break;
            }
            for (int j = 1 ; j <= n ; j ++) {
                if(a[j].sx < wei) {
                    zui = j;
                }
            }
            cout << solve(xue , zui , shi , wei , 1) << " ";
        }
        cout << endl;
    }
    return 0;
}
