#include <bits/stdc++.h>
using namespace std;

long long c, t, ans[105];
struct chord{
    long long a,b;
} num[105];

inline long long zx(long long x, long long y){
    bool Y=true;
    for(int i=2;i*i<=y;i++){
        if(y%i==0 && x%i==0) Y=false;
    }
    if(Y || y-x==1) return x*y;
    for(int i=1; i*i<=y; i++){
        if((x==y) || (x==1) || (y%x==0)) return y;
        if(y%i==0 && x%i==0) x/=i;
    }
    return x*y;
}

inline long long read(){
    long long x=0, f=1, ch=getchar();
    while (ch<'0' || ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while (ch>='0' && ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read(), t=read();
    for(int i=1; i<=t; i++) num[i].a=read(), num[i].b=read();
    for(int i=1; i<=t; i++){
        if(num[i].a > num[i].b) swap(num[i].a,num[i].b);
        if((num[i].b-num[i].a)%10000==0 && num[i].b!=num[i].a){
            if(num[i].b%10000==0)
                ans[i]=zx(num[i].b/10000,num[i].a/10000)*10000;
            else
                ans[i]=zx(num[i].b/10000+1,num[i].a/10000+1)*10000;
            continue;
        }
        ans[i]=zx(num[i].a,num[i].b);
        for(int j=1; j<=num[i].b-num[i].a; j++){
            if((num[i].b+j)%(num[i].a+j)==0) {
                ans[i]=min(num[i].b+j,ans[i]);
                break;
            }
            ans[i]=min(zx(num[i].a+j, num[i].b+j),ans[i]);
            if(ans[i]==num[i].b) break;
        }
    }
    for(int i=1; i<=t; i++) cout<<ans[i]<<endl;
    return 0;
}
