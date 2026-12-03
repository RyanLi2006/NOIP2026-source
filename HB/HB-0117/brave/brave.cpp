#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
const int N = 5e5+3, Q = 5e5+3;
inline int read(){
    int c = (ll)getchar(), n = 0, f = 1;
    while(!isdigit(c)){if(c == '-')f = -1; c = (ll)getchar();}
    while(isdigit(c)){n = (n<<1) + (n<<3) + (c&15); c = (ll)getchar();}
    return f*n;
}
int C;
int n, q;
int a[N], x[N];
int b[Q], y[Q], r[Q];
int flagl, flagr;
int lstfl, lstfr;
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int T;
    C = read(); T = read();
    while(T--){
        n = read(); q = read();
        for(int i = 1; i <= n; i++)a[i] = read();
        for(int i = 1; i <= n; i++)x[i] = read();
        for(int i = 1; i <= q; i++){
            b[i] = read(); y[i] = read(); r[i] = read();
        }
        for(int jv = 1; jv <= q; jv++){
            int g = b[jv];                  //g = gong ji li
            int pos = y[jv];
            if(pos > x[n]){
                printf("%lld ",g);
                continue;
            }
            int tim = r[jv];
            int fx = 1;                      //fx = fang xiang
            int flagr = upper_bound(x+1, x+n+1, pos) - x;
            flagl = flagr-1;
            lstfl = -1;
            lstfr = -1;
            while(tim){
                if(fx == 1){
                    if(x[flagr]-pos <= tim){
                        tim -= (x[flagr]-pos);
                        pos = x[flagr];
                    }
                    else break;
                    if(g >= a[flagr]){
                        g += a[flagr];
                        flagr++;
                        if(flagr>n)break;                        
                    }
                    else{
                        fx = -1;
                        if(lstfr == flagr)break;
                        lstfr = flagr;
                    }
                }
                else{
                    if(pos-x[flagl] <= tim){
                        tim -= (pos-x[flagl]);
                        pos = x[flagl];
                    }
                    else break;
                    if(g >= a[flagl]){
                        g += a[flagl];
                        flagl--;
                        if(flagl<1)break;
                    }
                    else{
                        fx = 1;
                        if(lstfl == flagl)break;
                        lstfl = flagl;
                    }
                }
            }
            printf("%lld ",g);
        }
        printf("\n");
    }
    return 0;
}
// what ?
// i write a baoli
// but pass all test ?
// so T2 is green ?
// and 1= line will be 200+?
// no no no come on !

// oh just pass 6
// a good news or a bad news?