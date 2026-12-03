#include<iostream>
using namespace std;
int n,p,c,t,a[105],ans;
bool f[105][105];
void dfs(int pos){
    if(pos==n+1){
        int cnt=0,sum=1;
        for(int i=1;i<=n;i++) cnt+=a[i];
        for(int i=1;i<=cnt;i++) sum*=p;
        ans+=sum;
        return ;
    }
    for(int j=1;j<=n;j++){
        if(f[pos][j]==0) {
            if(j>=pos) for(int k=pos;k<=j;k++) f[k][pos]=1;
            int t=a[pos];
            a[pos]=j;
            dfs(pos+1);
            a[pos]=t;
            if(j>=pos) for(int k=pos;k<=j;k++) f[k][pos]=0;
        }
        if(f[pos][j]==0) {
            if(j>=pos) for(int k=pos;k<=j;k++) f[k][pos]=1;
            int t=a[pos];
            dfs(pos+1);
            if(j>=pos) for(int k=pos;k<=j;k++) f[k][pos]=0;
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        dfs(1);
        cout<<ans<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
/*
f[i][j]:对于第i号窗口填色结果为j
影响：i->j 不可填 i
*/
