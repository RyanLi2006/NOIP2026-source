#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5;
const int P=1e9+7;
int c,t,n,p,a[N];
int main(){

    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&p);
        int ans=1;
        for(int i=1;i<=n;i++){
            scanf("%d",a[i]);
            for(int j=1;j<=a[i];j++){
                ans+=1ll*p*i%P;
            }
        }
        printf("%d\n",ans);
    }

    return 0;
}
