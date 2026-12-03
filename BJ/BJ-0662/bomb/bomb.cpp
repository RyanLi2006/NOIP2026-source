#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=200005,inf=2e18;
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
int n,q,a[N],b[N];
vector<int>mp[N];
void solve_baoli(){
    n=read();
    q=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
        b[i]=read();
        mp[i].clear();
    }
    for(int i=1;i<n;i++){
        int u=read(),v=read();
        mp[u].push_back(v);
        mp[v].push_back(u);
    }
    while(q--){
        int w=read(),r=read();
    }
}
void solveA(){
    n=read();
    q=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
        b[i]=read();
    }
    for(int i=1;i<n;i++){
        int u=read(),v=read();
    }
    while(q--){
        int w=read(),r=read();

    }
}
void solveB(){
    solve_baoli();
}
void solveC1(){
    solve_baoli();
}
void solveC2(){
    solve_baoli();
}
void solveC3(){
    solve_baoli();
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int id=read(),t=read();
    while(t--){
        if(15<=id&&id<=16){
            solveA();
        }
        else if(17<=id&&id<=18){
            solveB();
        }
        else if(id==6){
            solveC1();
        }
        else if(11<=id&&id<=12){
            solveC2();
        }
        else if(19<=id&&id<=21){
            solveC3();
        }
        else{
            solve_baoli();
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
