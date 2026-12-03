#include<bits/stdc++.h>
using namespace std;
const int N=5005,P=1e9+7;
int read(){
    int x=0;char p=getchar();
    while(!isdigit(p))p=getchar();
    while(isdigit(p))x=x*10+p-'0',p=getchar();
    return x;
}
int n,p,a[N],ans,pw[N];
unordered_map<int,bool> H;
void dfs(){
    int h=0;
    for(int i=1;i<=n;i++)h=h*(n+1)+a[i];
    if(H.count(h))return;
    H[h]=1,h=1;
    for(int i=1;i<=n;i++)h=1LL*h*pw[a[i]]%P;
    ans=(ans+h)%P;
    int tmp[n+1];
    for(int i=1;i<=n;i++){
        tmp[i]=i,swap(a[i],tmp[i]);
        dfs();
        for(int j=i-1;j>=1;j--){
            tmp[j]=i,swap(a[j],tmp[j]);
            dfs();
        }
        for(int j=i-1;j>=1;j--)swap(a[j],tmp[j]);
        for(int j=i+1;j<=n;j++){
            tmp[j]=i,swap(a[j],tmp[j]);
            dfs();
        }
        for(int j=i+1;j<=n;j++)swap(a[j],tmp[j]);
        swap(a[i],tmp[i]);
    }
    return;
}
int C,T;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    C=read(),T=read();
    for(;T--;){
        n=read(),p=read();
        pw[0]=1;for(int i=1;i<=n;i++)pw[i]=1LL*pw[i-1]*p%P;
        for(int i=1;i<=n;i++)a[i]=read();
        ans=0;dfs();
        printf("%d\n",ans);
    }
    return 0;
}