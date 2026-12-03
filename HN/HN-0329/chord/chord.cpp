#include<bits/stdc++.h>

using namespace std;

long long a,b,c,t,mx,q,w,f,g,n;
long long l[100];
long long tepan;
long long solve2(long long a,long long b){
    if(a - b == 1){
        mx = a * b;
        return 1;
    }
    if(a % b == 0 && mx == 0){
        mx = a;
        return 1;
    }
}
long long solve1(long long a,long long b){
    long long y2;
    long long y3;
    long long v = 1;
    long long g;
    for(int j = v;j <= 10;j++){
        if(a % l[j] == 0){
            y3 = l[j] ;
        }
        if(a % l[j] != 0){
            v++;
            break;
        }
        if(b % l[j] == 0){
            y2 = l[j];
        }
        if(b % l[j] != 0){
            v++;
            break;
        }
        if(y3 == y2){
            g = y2;
            v = 0;
            break;
        }
    }
    return g;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t ;
    while(t--){
        cin >> a >> b ;
        for(int h = 1;h <= 10;h++){
            l[h] = h;
        }
        if(a < b){
            q = a;
            a = b;
            b = q;
            q = 0;
        }
        tepan = solve2(a,b);
        if(tepan == 1){
            cout << mx << endl;
            break;
        }
        q = a;
        w = b;
        for(int i = b;i < a;i++){
            q++;
            w++;
            g = solve1(q,w);
            n = g * q;
            mx = max(mx,n);
        }
        cout << mx << endl;
    }
    return 0;
}