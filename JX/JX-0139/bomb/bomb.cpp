#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll read(){
    ll x=0,nf=1;char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')nf=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*nf;
}
void write(ll x){
    int F[20],cnt=0;
    memset(F,0,sizeof(F));
    if(x<0)putchar('-');
    x=x>0?x:-x;
    while(x>0){
        F[++cnt]=x%10+'0';x=x/10;
    }
    while(cnt)putchar(F[cnt--]);
}

const int maxn=

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    //freopen("data/bird/bird10.in","r",stdin);
    //freopen("data/bird/bird.out","w",stdin);

    c=read();t=read();
    while(t--){

    }
    fclose(stdin);
    fclose(stdout);
}
