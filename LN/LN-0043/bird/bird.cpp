#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,ans,a[4]={1,2,4,8};
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d %d",&c,&t);
    while(t--){
        scanf("%d %d",&n,&p);ans=0;
        if(n==1){
            printf("%d\n",p+1);
        }
        else if(n==2){
            for(int i=1;i<=n;i++){
                a[i]=a[i-1]*p;
            }
            for(int i=0;i<=n;i++){
                for(int j=0;j<=n;j++){
                        if(i==0&&j==1){
                            continue;
                        }
                        if(j==0&&i==2){
                            continue;
                        }
                        ans+=a[i]+a[j];
                }
            }
            printf("%d\n",ans);
        }
        if(n==3){
            a[0]=0;
            for(int i=1;i<=n;i++){
                a[i]=a[i-1]*p;
            }
            for(int i=0;i<=n;i++){
                for(int j=0;j<=n;j++){
                    for(int k=0;k<=n;k++){
                        if(i==0&&(j==1||k==1)){
                            continue;
                        }
                        if(j==0&&(i==2||k==2)){
                            continue;
                        }
                        if(k==0&&(i==3||j==3)){
                            continue;
                        }
                        ans+=a[i]+a[j]+a[k];
                    }
                }
            }
            printf("%d\n",ans);
        }
    }

    return 0;
}
