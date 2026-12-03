#include <iostream>
using namespace std;
typedef unsigned long long ll;
const int N=510,P=1e9+7;
int Cid,T,n,m,p,a[N],pw[N*N];
int fast_pow(int x,int k){
    int ans=1;
    for(;k;k>>=1,x=(ll)x*x%P)if(k&1)ans=(ll)ans*x%P;
    return ans;
}
int mod(const int x){return x>=P?x-P:x;}
void add(int &x,const int y){(x+=  y)>=P?x-=P:x;}
void del(int &x,const int y){(x+=P-y)>=P?x-=P:x;}
void solve(){
    scanf("%d%d",&n,&p),m=n*n,pw[0]=1;
    for(int i=1;i<=m;++i)pw[i]=(ll)pw[i-1]*p%P;
    printf("%d\n",rand());
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    srand(time(0));
    scanf("%d%d",&Cid,&T);
    while(T--)solve();
    return 0;
}