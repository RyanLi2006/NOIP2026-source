#include<bits/stdc++.h>
int a,b;
long long ans;
int gcd(int x,int y){return !y?x:gcd(y,x%y);}
void getwork(int d){
    int x=a%d;
    if(x!=0)x=d-x;
    ans=std::min(ans,1ll*(a+x)*(b+x)/d);
}
void work(){
    scanf("%d%d",&a,&b);
    if(a>b)std::swap(a,b);
    ans=1ll*a*b/gcd(a,b);
    for(int i=1;1ll*i*i<=b-a;++i)if((b-a)%i==0){
        getwork(i);
        getwork((b-a)/i);
    }
    printf("%lld\n",ans);
}//gcd(a+x,b+x)=gcd(a+x,b-a)
void clean(){}
int caseid,Tcase;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&caseid,&Tcase);
    while(Tcase--){
        clean();
        work();
    }
    return 0;
}