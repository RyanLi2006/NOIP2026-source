#include<bits/stdc++.h>
using namespace std;
#define debug(...) fprintf(stderr,__VA_ARGS__)
struct FSI{
    template<typename T>
    FSI& operator >> (T&res){
        res=0;T f=1;char ch=getchar();
        while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
        while(isdigit(ch)){res=(res*10)+(ch-48);ch=getchar();}
        res*=f;
        return *this;
    }
} scan;
typedef long long ll;
ll res;
int a,b;
void upd(int d){
    int x=(d-a%d)%d;
    res=min(res,1ll*(a+x)*(b+x)/d);
}
void work(){
    scan>>a>>b;
    if(a==b){
        printf("%d\n",a);
        return;
    }
    if(a>b) swap(a,b);
    res=1ll*a*b;
    int div=b-a;
    for(int i=1;1ll*i*i<=div;i++){
        if(div%i==0){
            upd(i);
            if(i!=div/i) upd(div/i);
        }
    }
    printf("%lld\n",res);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    scan>>c>>T;
    while(T--) work();
    return 0;
}
#undef debug