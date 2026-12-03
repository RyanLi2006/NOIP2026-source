#include<bits/stdc++.h>
#define gc getchar
#define pc putchar 
#define mp make_pair
#define fir first
#define sec second
#define pb push_back
#define pck pc(' ')
#define pcn pc('\n')
#define wT while(T--)
#define int long long

using namespace std;

const int mod=1000000007;

int read(){
    int x=0,f=1;
    char ch=gc();
    while(!isdigit(ch) && ch!='-')ch=gc();
    if(ch=='-'){
        f=-1;
        ch=gc();
    }
    while(isdigit(ch)){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=gc();
    }
    return x*f;
}

void print(int x){
    if(x<0){
        pc('-');
        x=-x;
    }
    if(x<10){
        pc(x^48);
        return;
    }
    print(x/10);
    pc((x%10)^48);
}

void fileio_AutumnQ(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","r",stdin);
}

int ksm(int a,int b){
    int ret=1,res=a;
    while(b){
        if(b&1)ret=ret*res%mod;
        res=res*res%mod;
        b>>=1;
    }
    return ret;
}

int a[500500];
int n,p;
int ans;

vector<int> b;

map<vector<int>,int> MP;
void dfs(int dep){
    int sum=0;
    for(int i=1;i<=n;i++)sum+=b[i];
    if(MP[b])return;
    ans+=ksm(p,sum);
    MP[b]=1;
    ans%=mod;
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            for(int x=l;x<=r;x++){
                vector<int> tmp=b;
                for(int i=l;i<=r;i++)b[i]=x;
                
                dfs(dep+1);
                b=tmp;
            }
        }
    }
}
signed main(){
    fileio_AutumnQ();
    int testid=read(),T=read();
    wT{
        ans=0;
        n=read(),p=read();
        for(int i=1;i<=n;i++)a[i]=read();
        MP.clear();
        b.clear();
        b.pb(0);
        for(int i=1;i<=n;i++)b.pb(a[i]);
        dfs(1);
        print(ans),pcn;
    }
    return 0;
}

/*
AutumnQ(luogu uid=1038710)

Last Dance.

chennie,Cubber,aaa_pig????(i'm not sure),chenmohan,xuanxuanni,offoff,Sving1024,placeholder bless me!
STO TheSky233,LXGOD,SNRJ,rym Orz
*/