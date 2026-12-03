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

const int N = 5e5 + 10;
int c , t;
int n , q;
int a[N],x[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    c = rd() , t = rd();
    while(t--){
        n = rd() , q = rd();
        map<int ,int>mp;
        int b = 0 , y = 0 , r = 0;
        for(int i = 1 ; i <= n; i++){
            a[i] = rd();
        }
        for(int i =1 ; i <= n; i++){
            x[i] = rd();
            mp[x[i]] = a[i];
        }
        sort(x + 1 , x + n + 1);
        while(q--){
            b = rd() , y = rd() , r = rd();
            int nowy = y;
            for(int i =1 ; i <= n; i++){
                if(x[i] > y){
                    r -= x[i] - y;
                    y = x[i];
                    if(r < 0){
                        break;
                    }
                    if(b >= mp[x[i]]){
                        b+=mp[x[i]];
                    }
                    else{
                        bool flag = false;
                        for(int j = i - 1 ; j >= 1 ; j--){
                            if(x[j] < nowy){
                                r -= y - x[j];
                                y = x[j];
                                if(r < 0){
                                    break;
                                }
                                if(b >= mp[x[j]]){
                                    b += mp[x[j]];
                                }
                                else{
                                    if(b >= mp[x[i]]){
                                        flag = true;
                                    }
                                    else{
                                        break;
                                    }
                                }
                            }
                        }
                        if(flag){
                            i = i -1;
                        }
                        else{
                            break;
                        }

                    }
                }

            }
            pt(b),pck;
        }
        for(int i =1 ; i <= n; i++){
            a[i] = 0;
            x[i] = 0;
        }
        pcn;
    }

    return 0;
}
