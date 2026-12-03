#include<bits/stdc++.h>
using namespace std;
const int N=5005;
const int S=1e6+5;
int c,T,n,P,a[N],b[N],ans,p[N],ls[N];
bool vis[S];
int ksm(int a1,int p1){
    int sum=1;
    while(p1){
        if(p1&1) sum=sum*a1;
        a1=a1*a1; p1>>=1;
    }
    return sum;
}
void dfs(int i){
    if(i>n){
        int s=0,sum=0;
        for(int i=1;i<=n;i++) s+=b[i],sum=sum*10+b[i];//,cout<<b[i]<<" ";
        // cout<<endl;
        for(int i=1;i<=n;i++) b[i]=a[i];
        if(vis[sum]) return;
        vis[sum]=1;
        ans+=ksm(P,s);
        return;
    }
    int ls[7];
    for(int k=1;k<=n;k++) ls[i]=b[i];
    for(int ll=1;ll<=p[i];ll++){
        for(int rr=p[i];rr<=n;rr++){
            // if(b[i]==i&&ll==rr&&ll==i) continue;
            // cout<<i<<" "<<p[i]<<" "<<ll<<' '<<rr<<"!!!\n";
            for(int k=ll;k<=rr;k++) b[k]=p[i];
            dfs(i+1);
            for(int k=1;k<=n;k++) b[k]=ls[k];
        }
    }
    dfs(i+1);
    return;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%d%d",&n,&P);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]),b[i]=a[i],p[i]=i;
        ans=0;
        do{
            // cout<<"------ ";
            // for(int i=1;i<=n;i++) cout<<p[i]<<" ";
            // cout<<" ------\n";
            dfs(1);
        }while(next_permutation(p+1,p+n+1));
        printf("%d\n",ans);
    }
    return 0;
}