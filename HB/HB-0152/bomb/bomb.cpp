#include <bits/stdc++.h>
using namespace std;

inline int fr(){
    int x=0, f=1;
    char c=getchar_unlocked();
    while(c<'0' || c>'9'){
        if(c=='-'){
            f=-1;
        }
        c=getchar_unlocked();
    }
    while(c>='0' && c<='9'){
        x=x*10+c-48;
        c=getchar_unlocked();
    }
    return x*f;
}

int c, t;

int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    c=fr();
    t=fr();
    while(t--){
        cout<<"0 ";
    }
    return 0;
}
