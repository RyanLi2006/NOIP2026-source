#include<cstdio>
int a,b,d;
long long ans,cur;
void duel(int x,int t){
    cur=(a+x)*1ll*(b+x)/t;
    if(cur<ans)ans=cur;
}
void duel(int t){
    if(a%t==0)duel(0,t);
    else duel(t-a%t,t);
}
void Main(){
    scanf("%d%d",&a,&b);
    if(a==b){
        printf("%d\n",a);
        return;
    }
    if(a<b)a^=b^=a^=b;
    d=a-b,ans=4e18;
    for(int i=1;i*i<=d;i++)if(d%i==0)duel(i),duel(d/i);
    printf("%lld\n",ans);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--)Main();
}