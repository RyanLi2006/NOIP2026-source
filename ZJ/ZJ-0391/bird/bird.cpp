#include<bits/stdc++.h>
#define int long long
#define For(i,a,b) for(int i=a;i<=b;i++)
#define Fol(i,a,b) for(int i=b;i>=a;i--)

using namespace std;

const int M=5000+7,inf=0x3f3f3f3f3f3f3f3f,ha=1e9+7;

int c,T;

int ksm(int a,int b){
    int r=1;
    while(b){
        if(b&1)r=r*a%ha;
        a=a*a%ha;
        b>>=1;
    }
    return r;
}

int n,p,a[M],b[M];
int s[101][3]={
    {0,0,0},
};

void dfs(int d){
    if(d==n+1){
        For(i,1,n){
            if(b[i]!=a[i] and )
        }
        return ;
    }
    For(i,0,n){
        if(i)b[i]=i;
        else b[i]=a[i];
        dfs(d+1);
    }
}

void solve(){
    scanf("%lld%lld",&n,&p);
    For(i,1,n){
        scanf("%lld",&a[i]);
    }
    if(n==1){
        printf("%lld\n",a[1]==1?ksm(p,n*(n+1)/2):ksm(p,n*(n+1)/2)*(a[i]+1));
    }else if(n==2){
        printf("%lld\n",a[1]==1?ksm(p,n*(n+1)/2):ksm(p,n*(n+1)/2)*(a[i]+1));
    }
    if(c==3){
        printf("%lld\n",ksm(p,n*(n+1)/2));
    }
}

signed main(){
    freopen("bird.in","r",stdin);
    //freopen("bird.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--){
        solve();
    }
    return 0;
}

/*
froepen
chzx_AT AK NGOI!!!!!

Never notice me.
Never call my name with your voice!
Let me forget everything.
...And TESTIFY!

bao li nan xie??????
*/
