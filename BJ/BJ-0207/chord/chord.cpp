#include<bits/stdc++.h>
using namespace std;
int c,t;
long long xx,yy;
long long ans = 1;
long long calc(long long x,long long y){
    //cout << x << " " << y << endl;
    if(x == 1) return y;
    if(y - x == 1) return x * y;
    if(x == y) return x;
    long long delta = y - x;
    long long res = x * y,tmp;
    //cout << res << endl;
    for(long long i = 2;i * i <= delta;i++){
        if(delta % i) continue;
        res = min(res,i * calc((x + i - 1) / i,(y + i - 1)/i));
        tmp = delta / i;
        res = min(res,tmp * calc((x+tmp-1)/tmp,(y+tmp-1)/tmp));
    }
    res = min(res,delta * calc((x+delta-1)/delta,(y+delta-1)/delta));
    return res;
}
long long read(){
    long long k = 0,f = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9'){
        if(ch == '-'){
            f = -1;
        }
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9'){
        k = k * 10 + ch - '0';
        ch = getchar();
    }
    return k * f;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c = read();
    t = read();
    while(t--){
        xx = read();
        yy = read();
        if(xx > yy){
            long long ch = xx;
            xx = yy;
            yy = ch;
        }
        printf("%lld\n",calc(xx,yy));
    }
    return 0;
}
