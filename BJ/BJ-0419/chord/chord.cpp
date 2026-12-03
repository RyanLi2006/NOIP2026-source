#include<bits/stdc++.h>
using namespace std;

int c, t;
long long ans = LONG_MAX;


/*long long gcd(long long a, long long b){
    long long res = 1;
    for(int i=2; i<=sqrt(b); i++){
        while(a%i==0 && b%i==0){
            res = i*res;
            a/=i, b/=i;
        }
    }
    return res;
}*/

long long lcm(long long x, long long y, long long dif){
    if(dif == 0){
        return x;
    }
    if(x == 1){
        return y;
    }
    if(dif == 1){
        return x*y;
    }
    if(dif >= 1e8){
        return 2*dif;
    }
    if(y%x == 0){
        return y;
    }
    if(y%dif == 0 && x%dif == 0){
        return x*y/dif;
    }

    else{
        long long temp = LONG_MAX, f = 0;
        bool flag = true;
        while(++f){
            //cout << "check ";
            if((y+f)%dif == 0 && (x+f)%dif == 0){
                temp = min(temp, (x+f)*(y+f)/dif);
                return temp;
                flag = false;
            }
            if((y+f)%(x+f) == 0){
                temp = min(temp, y+f);
            }
            //temp = min(temp, (x+f)*(y+f)/gcd(x+f, y+f));
        }
        return temp;
    }

}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%d %d", &c, &t);
    while(t--){
        long long a=0, b=0;
        scanf("%lld %lld", &a, &b);
        if(a>b){
            swap(a, b);
        }
        cout << lcm(a, b, b-a) << endl;
    }

    return 0;
}
