#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 100;
int c,t;
int n,q;
int a[N];
int x[N];
bool vis[N];
int l[N];
int ts[N];
int cnt;
int b,y,r;
int read(){
    int x = 0;
    int f = 1;
    char ch = getchar();
    while(!isdigit(ch)){
        if(ch == '-'){
            f = -1;
        }
        ch = getchar();
    }
    while(isdigit(ch)){
        x = x*10+ch-'0';
        ch = getchar();
    }
    return x*f;
}
void work(){
    // memset(ts,0,sizeof(ts));
    // memset(vis,false,sizeof(vis));
    for(int i = 1;i<=cnt;i++){
        vis[l[i]] = false;
        ts[l[i]] = 0;
    }
    cnt = 0;
    int loc = lower_bound(x+1,x+1+n,y) - x;
    // cout<<loc<<'\n';
    // return;
    bool flag = true;
    r -= (x[loc]-y);
    if(r < 0){
        return;
    }
    if(x[n] < y){
        return ;
    }
    if(a[loc] > b){
        flag = false;
    }else{
        b += a[loc];
        vis[loc] = true;
        ++cnt;
        l[cnt] = loc;
        ts[loc]++;
    }
    while(r > 0 && loc <= n){
        if(ts[loc] >= 2){
            break;
        }
        if(flag == true){
            if(loc+1 > n){
                break;
            }
            if(x[loc+1]-x[loc] <= r){
                ++cnt;
                l[cnt] = loc+1;
                if(a[loc+1] <= b && vis[loc+1] == false){
                    b += a[loc+1];
                    vis[loc+1] = true;
                }else if(vis[loc+1] == false){
                    flag = false;
                }
                ts[loc+1]++;
                if(ts[loc+1] >= 2){
                    break;
                }
                ++loc;
                r -= (x[loc+1]-x[loc]);
            }
        }else{
            if(loc - 1 <= 0) break;
            if(x[loc]-x[loc-1] <= r){
                ++cnt;
                l[cnt] = loc-1;
                if(a[loc-1] <= b && vis[loc-1] == false){
                    b += a[loc-1];
                    vis[loc-1] =  true;
                    
                }else if(vis[loc-1] == false){
                    flag = true;
                }
                ts[loc-1]++;
                if(ts[loc-1] >= 2){
                    break;
                }
                --loc;
                r -= (x[loc]-x[loc-1]);
            }
        }
        if(cnt == n){
            break;
        }
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c = read();
    t = read();
    while(t--){
        n = read();
        q = read();
        for(int i = 1;i<=n;i++){
            a[i] = read();
        }
        for(int i = 1;i<=n;i++){
            x[i] = read();
        }
        while(q--){
            b = read();
            y = read();
            r = read();
            work();
            cout<<b<<' ';
        }
        cout<<'\n';
    }

    return 0;
}