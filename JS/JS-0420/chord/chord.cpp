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
int a , b;
int ans = 0;
inline int mysscheck(int x){
    if(x == 1){
        return -1;
    }
    for(int i = 2 ; i * i <= x ; i++){
        if(x % i == 0){
            return i;
        }
    }
    return -1;
}
inline int mynuze(int x){
    int ans = 0;
    while(x >= 10 and x % 10 == 0){
        ans++;
        x = x / 10;
    }
    return ans;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    c = rd() , t = rd();
    while(t--){
        a = rd() , b = rd();
        ans = 0;
        int ca = abs(a - b);
        int mn = min(a , b);
        int mx = max(a , b);
        if(ca == 1){
            ans = a * b;
            pt(ans),pcn;
            continue;
        }
        else if(ca == 0){
            ans = a;
            pt(ans),pcn;
            continue;
        }
        else if(ca == mn or ca % mn == 0){
            ans = max(a , b);
            pt(ans),pcn;
            continue;
        }
        else{
            int ret = ca;

            if(ca < mn){
                if(mn % ca == 0){
                    ans = a * b;
                    int numzeans = mynuze(ans);
                    int numzemn = mynuze(mn);
                    int cnt = min(numzeans,numzemn);
                    while(cnt--){
                        ans = ans / 10;
                    }
                    pt(ans),pcn;
                    continue;
                }
                while(ca < mn){
                    ca += ret;
                }
                int nowca = ca - mn;
                while(ca < mx or (ca % (mn + nowca) != 0 or ca % (mx + nowca) != 0)){
                    ca += ret;
                }
                ans = ca;
                pt(ans),pcn;
                continue;
            }
            else if(ca > mn){
                if(mysscheck(ca) == -1){
                    ca = ca - mn;
                    a += ca;
                    b += ca;
                    ans = max(a , b);
                    pt(ans),pcn;
                    continue;
                }
                else{
                    int x = mysscheck(ca);
                    int lastnow = -1;
                    int now = ca;
                    while(now > 0 and x != -1 and now >= mn){
                        now = now / x;
                        lastnow = x;
                        x = mysscheck(now);
                    }
                    if(now < mn){
                        now = now * lastnow;
                    }
                    ca = now - mn;
                    a += ca , b += ca;
                    ans = max(a , b);
                    pt(ans),pcn;
                    continue;
                }
            }
        }
    }


    return 0;
}
