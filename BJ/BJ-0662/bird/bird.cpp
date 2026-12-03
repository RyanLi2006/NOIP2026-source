#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,inf=2e18,mod=1e9+7;
int read(){
    int a=0,b=1;
    char c;
    for(c=getchar();!isdigit(c);c=getchar()){
        if(c=='-'){
            b=-1;
        }
    }
    for(;isdigit(c);c=getchar()){
        a=a*10+c-'0';
    }
    return a*b;
}
void out(int x){
    cout<<x;
    return ;
    if(x<10){
        putchar(x+'0');
        return ;
    }
    out(x/10);
    putchar(x%10+'0');
}
int qpow(int a,int b){
    if(b==0){
        return 1;
    }
    int ans=qpow(a,b>>1);
    ans=ans*ans%mod;
    if(b&1){
        ans=ans*a%mod;
    }
    return ans;
}
int n,p,a[N],f[N][N],ans,choose[N];
bool vis[N];
bool check(){
    memset(f,0,sizeof(f));
    for(int len=1;len<=n;len++){
        for(int l=1;l+len-1<=n;l++){
            int r=l+len-1;

        }
    }
    return 1;
}
void dfs(int pos,int sum){
    if(pos==n+1){
        ans+=check()*qpow(p,sum);
        return ;
    }
    for(int i=0;i<=n;i++){
        if(!vis[i]){
            vis[i]=1;
            choose[pos]=i;
            dfs(pos+1,sum+i);
            vis[i]=0;
        }
    }
}
void solve_baoli(){
    n=read();
    p=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
    }
    ans=0;
    dfs(1,0);
    out(ans);
    putchar('\n');
}
void solveA(){
    n=read();
    p=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
    }

}
void solveB1(){
    solve_baoli();
}
void solveB2(){
    solve_baoli();
}
void solveB3(){
    solve_baoli();
}
void solveB4(){
    solve_baoli();
}
void solveC1(){
    solve_baoli();
}
void solveCD(){
    solve_baoli();
}
void solveD1(){
    solve_baoli();
}
void solveD2(){
    solve_baoli();
}
void solveD4(){
    solve_baoli();
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int id=read(),t=read();
    while(t--){
        if(id==3){
            solveA();
        }
        else if(4<=id&&id<=5){
            solveB1();
        }
        else if(id==10){
            solveB2();
        }
        else if(id==11){
            solveD1();
        }
        else if(12<=id&&id<=13){
            solveB3();
        }
        else if(id==14){
            solveC1();
        }
        else if(15<=id&&id<=16){
            solveD2();
        }
        else if(20<=id&&id<=21){
            solveB4();
        }
        else if(id==22){
            solveCD();
        }
        else if(id==23){
            solveD4();
        }
        else{
            solve_baoli();
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
