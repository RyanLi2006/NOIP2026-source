#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int mod=int(1e9+7);

int c,T;

int n;
ll p;
int a[5005];
ll pw[25];

set <int> s;

void init(){
    pw[0]=1;
    for(int i=1;i<=n*n;i++)
        pw[i]=(pw[i-1]*p)%mod;
}


void solve_3(){
    if(n==1){
        if(a[1]==0)
            printf("%lld\n",(p+1)%mod);
        else
            printf("%lld\n",p);
        return;
    }else if(n==2){
        if(a[1]==0&&a[2]==0)
            printf("%lld\n",(pw[0]+pw[1]+pw[2]*2+pw[3]+pw[4])%mod);
        else if(a[1]==0&&a[2]==1){
            printf("%lld\n",(pw[1]+pw[2]*2+pw[3]+pw[4])%mod);
        }else if(a[1]==0&&a[2]==2){
            printf("%lld\n",(pw[2]*2+pw[3]+pw[4])%mod);
        }else if(a[1]==1&&a[2]==0){
            printf("%lld\n",(pw[1]+pw[2]+pw[3]+pw[4])%mod);
        }else if(a[1]==1&&a[2]==1){
            printf("%lld\n",(pw[2]+pw[3]+pw[4])%mod);
        }else if(a[1]==1&&a[2]==2){
            printf("%lld\n",(pw[2]+pw[3]+pw[4])%mod);
        }else if(a[1]==2&&a[2]==0){
            printf("%lld\n",(pw[1]+pw[2]*2+pw[3]+pw[4])%mod);
        }else if(a[1]==2&&a[2]==1){
            printf("%lld\n",(pw[2]+pw[3]*2+pw[3]+pw[4])%mod);
        }else if(a[1]==2&&a[2]==2){
            printf("%lld\n",(pw[2]+pw[3]+pw[4])%mod);
        }
        return;
    }
    s.insert(111);s.insert(112);s.insert(113);
    s.insert(121);s.insert(122);s.insert(123);
    s.insert(133);s.insert(333);
    s.insert(221);s.insert(222);s.insert(223);
    s.insert(223);s.insert(322);s.insert(323);
    ll ans=(pw[3]+pw[4]*2+pw[5]*3+pw[6]*2+pw[7]*3+pw[8]*2+pw[9])%mod;
    int sum=(a[1]*100+a[2]*10+a[3]),m=a[1]+a[2]+a[3];
    if(s.find(sum)==s.end()){
        s.insert(sum);
        ans=(ans+pw[m])%mod;
    }
    for(int i=1;i<=3;i++){
        int tmp=sum+(i-a[i])*pow(10,3-i);
        if(s.find(tmp)==s.end()){
            s.insert(tmp);
            ans=(ans+pw[m+i-a[i]])%mod;
        }
    }
    for(int i=1;i<=2;i++){
        int tmp=sum+(i-a[i])*pow(10,3-i)+(i-a[i+1])*pow(10,2-i);
        if(s.find(tmp)==s.end()){
            s.insert(tmp);
            ans=(ans+pw[m+i*2-a[i]-a[i+1]])%mod;
        }
        tmp=sum+(i+1-a[i])*pow(10,3-i)+(i+1-a[i+1])*pow(10,2-i);
        if(s.find(tmp)==s.end()){
            s.insert(tmp);
            ans=(ans+pw[m+i*2-a[i]-a[i+1]+1])%mod;
        }
        tmp=sum+(i-a[i])*pow(10,3-i)+(i+1-a[i+1])*pow(10,2-i);
        if(s.find(tmp)==s.end()){
            s.insert(tmp);
            ans=(ans+pw[m+i*2-a[i]-a[i+1]+2])%mod;
        }
    }
    printf("%lld\n",ans);
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T){
        T--;
        scanf("%d%lld",&n,&p);
        for(int i=1;i<=n;i++)
            scanf("%d",&a[i]);
        init();
        if(c==1)
            solve_3();
    }
    return 0;
}
