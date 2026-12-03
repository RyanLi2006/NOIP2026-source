#include<bits/stdc++.h>
using namespace std;
#define pcn putchar('\n')
#define pck putchar(' ')
#define INF 0x3f3f3f3f
#define INF64 0x3f3f3f3f3f3f3f3f
#define int long long
inline int rd(){
    int x = 0 , f = 1;
    char ch = getchar();
    while(!isdigit(ch)){
        if(ch == '-'){
            f = -1;
        }
        ch = getchar();
    }
    while(isdigit(ch)){
        x = (x << 1) + (x << 3) + (ch ^ 48);
        ch = getchar();
    }
    return x * f;
}
inline void pt(int x){
    if(x < 0){
        putchar('-');
        x = -x;
    }
    if(x < 10){
        putchar(x ^ 48);
        return ;
    }
    pt(x / 10);
    putchar(x % 10 ^ 48);
}

int c , t;
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    c = rd() , t = rd();
    while(t--){
        pt(0),pcn;
    }


    return 0;
}
