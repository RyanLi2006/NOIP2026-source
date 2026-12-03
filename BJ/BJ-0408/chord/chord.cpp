#include <iostream>
#include <cmath>
using namespace std;

long long t;
long long a,b;
long long c;
long long ex;
long long lsa,lsb;

long long zs[11111] = {1,2};
int i,j;
long long gbs,gys;
long long gbsmin;

long long gbsh(long long a1,long long b1){
    lsa = a1;
    lsb = b1;
    while(1){
        if(lsb == 0){
            gys = lsa;
            break;
        }
        ex = lsb;
        lsb = lsa % lsb;
        lsa = ex;

    }
    gbs = a1 * b1 / gys;
    return gbs;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    for(i = 3;i <= 1111;i++){
        for(j = 1;j <= zs[0];j++){
            if(i % zs[j] == 0){
                break;
            }
        }
        if(j > zs[0]){
            zs[0]++;
            zs[zs[0]] = i;
        }
    }
    /*
    for(i = 1;i <= zs[0];i++){
        cout << zs[i] <<" ";
    }
    */
    cin >> c >> t;
    if(c >= 10 && c <= 12){
        for(i = 1;i <= t;i++){
            cin >> a >> b;
            c = a * b;
            cout << c << endl;
        }
    }
    else if(c <= 15){
        for(i = 1;i <= t;i++){
            cin >> a >> b;
            if(a == b){
                cout << a << endl;
                continue;
            }
            else if(b > a){
                ex = a;
                a = b;
                b = ex;
            }
            if(a % b == 0){
                cout << a << endl;
                continue;
            }
            gbsmin = gbsh(a,b);
            for(int x = 1;a + x <= gbsmin && x <= 1111111;x++){
                gbsmin = min(gbsmin,gbsh(a + x,b + x));
            }
            cout << gbsmin << endl;
        }
    }
    else{
        for(i = 1;i <= t;i++){
            cin >> a >> b;
            if(a == b){
                cout << a << endl;
                continue;
            }
            else if(b > a){
                ex = a;
                a = b;
                b = ex;
            }
            if(a % b == 0){
                cout << a << endl;
                continue;
            }
            gbsmin = gbsh(a,b);
            for(int x = 1;a + x <= gbsmin && x <= 1111111;x++){
                gbsmin = min(gbsmin,gbsh(a + x,b + x));
            }
            cout << gbsmin << endl;
        }
    }
    return 0;
}
