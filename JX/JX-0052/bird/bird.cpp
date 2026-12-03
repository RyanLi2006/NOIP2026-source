#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1000000000+7;
int read(){
    int res=0,neg=1,p=getchar();
    while(p!=EOF&&(p<'0'||p>'9')){
        if(p=='-')neg=-1;
        p=getchar();
    }
    while(p!=EOF&&('0'<=p&&p<='9')){
        res=10*res+p-'0';
        p=getchar();
    }
    return res*neg;
}
int c,t;
int n,p;
int a[5005];
int P;
int qpow(int a,int b){
    //a^b%p
    int res=1,r=a;
    while(b){
        if(b&1){
            res*=r;
            res%=mod;
        }
        b>>=1;
        r=(r*r)%mod;
    }
    return res;
}
int qmul(int a,int b){
    //a^b%p
    int res=0,r=a;
    while(b){
        if(b&1){
            res+=r;
            res%=mod;
        }
        b>>=1;
        r=(r+r)%mod;
    }
    return res;
}
int S(int k,int n){
    //1+k+k^2+...+k^n;
    if(k==1)return n+1;
    int inv=qpow(k-1,mod-2);
    return qmul(qpow(k,n+1)-1,inv);
}
int f[5005];
int pw[5005],qz[5005];
void sol(){
    pw[0]=1;
    qz[0]=1;
    n=read(),p=read();
    for(int i=1;i<=n;i++){
        cin>>a[i];
        pw[i]=pw[i-1]*p;
        pw[i]%=mod;
        qz[i]=qz[i-1]+pw[i];
        qz[i]%=mod;
    }
    f[0]=1;
    f[1]=p;
    if(a[1]!=1)f[1]+=qpow(p,a[1]);
    for(int i=2;i<=n;i++){
        f[i]=qmul(f[i-1],qpow(p,a[i]));
        if(a[i]!=i)f[i]+=qmul(f[i-1],qpow(p,i)),f[i]%=mod;
        bool cki=true,ckai=true;
        for(int j=i-1;j>=1;j--){
            if(a[j]!=i)cki=false;
            if(a[j]!=a[i])ckai=false;
            int l=i-j+1;
            int rp=qpow(p,l*j);
            f[i]+=qmul(f[j-1],qmul(rp,S(rp,i-j)));
            if(cki)f[i]-=qmul(f[j-1],qpow(p,i*l));
            if(ckai&&j<=a[i]&&a[i]<=i)f[i]-=qmul(f[j-1],qpow(p,a[i]*l));
            while(f[i]<0)f[i]+=mod;
        }
    }
    cout<<f[n]<<"\n";
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read(),t=read();
    while(t--){
        sol();
    }
}
