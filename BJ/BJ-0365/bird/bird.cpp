#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int a[10],n,q;
ll ans;
void dfs(int x){
    if(x==n+1){
        int sum=0;
        for(int i=1;i<=n;i++)sum+=a[i];
        ans+=(int)pow(q,sum);
    }
    for(int i=1;i<=n;i++){
        a[x]=i;
        dfs(x+1);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        ans=0;
        int n,q;
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)scanf("%d",&a[i]);
        dfs(1);
        printf("%d ",ans);
    }
    return 0;
}
