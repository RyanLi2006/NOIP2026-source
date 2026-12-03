#include <bits/stdc++.h>
using namespace std;

inline long long fr(){
    long long x=0, f=1;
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

struct qiu{
    long long a, x;
};

long long c, t, n, q, b, y, r, f;
qiu a[500002];

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    c=fr();
    t=fr();
    while(t--){
        n=fr();
        q=fr();
        for(long long i=1;i<=n;i++){
            a[i].a=fr();
        }
        for(long long i=1;i<=n;i++){
            a[i].x=fr();
        }
        while(q--){
            b=fr();
            y=fr();
            r=fr();
            f=1;
            long long temp=0, ri=n+1, le=0;
            for(long long i=1;i<=n;i++){
                if(a[i].x>y){
                    ri=i;
                    le=i-1;
                    break;
                }
            }
            while(r>0){
                if(f==1){
                    temp=ri;
                }
                else{
                    temp=le;
                }
                if(c>=15 && c<=17){
                    for(long long i=1;i<=ri;i++){
                        b+=a[i].a;
                    }
                    break;
                }
                if((f==-1 && temp<=0) || (f==1 && temp>n)){
                    break;
                }
                if(a[ri].a>b && a[le].a>b){
                    break;
                }
                r-=(max(a[temp].x, y)-min(a[temp].x, y));
                y=a[temp].x;
                if(r<0){
                    break;
                }
                if(a[temp].a>b){
                    f*=-1;
                }
                else{
                    b+=a[temp].a;
                    if(f==1){
                        ri++;
                    }
                    else{
                        le--;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
