#include <bits/stdc++.h>
using namespace std;

inline long long fr(){
    long long x=0, f=1;
    char c=getchar_unlocked();
    while(c<'0' || c>'9'){
        c=getchar_unlocked();
    }
    while(c>='0' && c<='9'){
        x=x*10+c-48;
        c=getchar_unlocked();
    }
    return x*f;
}

long long nk(long long x, long long y){
    long long a=max(x, y), b=min(x, y);
    while(a%b!=0){
        long long temp=a-b;
        a=max(temp, b);
        b=min(temp, b);
    }
    return x*y/b;
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    long long c, t, a, b;

    c=fr();
    t=fr();
    while(t--){
        a=fr();
        b=fr();
        if(max(a, b)-min(a, b)==1){
            cout<<a*b<<endl;
            continue;
        }
        if(max(a, b)%min(a, b)==0){
            cout<<max(a, b)<<endl;
            continue;
        }
        long long num=nk(a, b);
        for(long long i=1;i<=min(max(a, b), num)-min(a, b);i++){
            if(max(a, b)%min(a, b)==0){
                cout<<min(num, max(a, b))<<endl;
                continue;
            }
            num=min(num, nk(a+i, b+i));
        }
        cout<<num<<endl;
    }
    return 0;
}
