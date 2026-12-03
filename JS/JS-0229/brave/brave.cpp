#include <bits/stdc++.h>
using namespace std;

const int Max = 5e5+5;

int c,T;
int n,q;
long long a[Max],x[Max],maxa,suma[Max];
long long b[Max],y[Max],t[Max];

void input(){
    scanf("%d%d",&n,&q);
    maxa = 0;
    for(int i = 1; i <= n; i++){
        scanf("%lld",&a[i]);
        maxa = max(maxa,a[i]);
        suma[i] = suma[i-1]+a[i];
    }
    for(int i = 1; i <= n; i++){
        scanf("%lld",&x[i]);
    }
    for(int i = 1; i <= q; i++){
        scanf("%lld%lld%lld",&b[i],&y[i],&t[i]);
    }
}
long long solve2(bool op,long long cur,long long timer){
    int l,r;
    if(op == 1){
        l = upper_bound(x+1,x+n+1,cur)-x, r = upper_bound(x+1,x+n+1,cur+timer)-x-1;
    }
    else{
        l = lower_bound(x+1,x+n+1,cur-timer)-x, r = lower_bound(x+1,x+n+1,cur)-x-1;
    }
    //printf("%d %d\n",l,r); //
    if(1 <= l && l <= r && r <= n){
        return suma[r]-suma[l-1];
    }
    else{
        return 0;
    }
}
void solve1(){
    for(int i = 1; i <= q; i++){
        long long strength = b[i],cur = y[i],timer = t[i];
        int l = lower_bound(x+1,x+n+1,cur)-x-1, r = l+1;
        bool op = 1,flag = 0;
        while(1){
            if(strength >= maxa){
                strength += solve2(op,cur,timer);
                break;
            }
            if(op == 1){
                if(r == n+1 || x[r]-cur > timer) break;
                timer -= x[r]-cur;
                cur = x[r];
                if(a[r] > strength){
                    if(flag == 1) break;
                    flag = 1; op = 0;
                }
                else{
                    flag = 0;
                    strength += a[r];
                    r++;
                }

            }
            else{
                if(l == 0 || cur-x[l] > timer) break;
                timer -= cur-x[l];
                cur = x[l];
                if(a[l] > strength){
                    if(flag == 1) break;
                    flag = 1; op = 1;
                }
                else{
                    flag = 0;
                    strength += a[l];
                    l--;
                }
            }
        }
        printf("%lld ",strength);
    }
    printf("\n");
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        input();
        solve1();
    }
    return 0;
}
