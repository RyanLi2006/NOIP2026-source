#include<bits/stdc++.h>
using namespace std;
const int N=5010;
long long c,t,n,p,a[N],num[N];
const int M=1e9+7;
void add(){
    num[n]++;
    for(int i=n;i>=1;i--){
        if(num[i]==n+1){
            num[i]=0;
            num[i-1]++;
        }else break;
    }
    return;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&p);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        for(int i=0;i<=n;i++){
            if(a[i]!=0) num[i]=1;
            else num[i]=0;
        }
        long long ans=0;
        while(num[0]<=0){
            bool flag=1;
            for(int i=1;i<=n;i++){
                if(num[i]==0&&a[i]!=0){
                    flag=0;
                    break;
                }
                for(int j=i+1;j<=n;j++){
                    if(num[i]>=j&&num[j]<=i){
                        flag=0;
                        break;
                    }
                }
                if(!flag) break;
            }
            if(flag){
                long long s=0;
                for(int i=1;i<=n;i++) s+=num[i];
                ans+=(long long)pow(p,s)%M;
                ans%=M;
            }
            add();
        }
        printf("%lld\n",ans);
    }
    return 0;
}
