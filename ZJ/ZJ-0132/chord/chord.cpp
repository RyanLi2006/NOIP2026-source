#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T;
int a,b;
void calc(int x,ll&res){
    int dx=((a-1)/x+1)*x-a;
    res=min(res,1ll*(a+dx)*(b+dx)/x);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%d%d",&a,&b);
        if(a>b)swap(a,b);
        if(a==b){
            printf("%d\n",a);
            continue;
        }
        ll res=1e18;
        for(int i=1;i*i<=b-a;i++){
            if((b-a)%i==0)calc(i,res),calc((b-a)/i,res);
        }
        printf("%lld\n",res);
    }
    return 0;
}
