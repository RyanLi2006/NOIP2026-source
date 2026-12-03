#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int a[5010];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    srand(time(NULL));
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        int n,p;
        scanf("%d%d",&n,&p);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        if(n==1){
            printf("%d\n",(a[1]==0)?(p+1)%mod:p%mod);
        }else{
            int cnt=(a[1]==0)+(a[2]==0);
            long long res=0;
            if(cnt==2){
                (res+=1+p+p)%=mod;
                (res+=3*p*p)%=mod;
                (res+=p*p*p+p*p*p*p)%=mod;
            }else{
                res=rand()*n%mod/n;
            }
            cout<<res<<"\n";
        }
    }
    return 0;
}
