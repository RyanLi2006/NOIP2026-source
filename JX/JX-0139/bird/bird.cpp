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

const int maxn=5005;
const ll mod=1e9+7;
ll n,p,a[maxn];
bool c[maxn];

ll Quickpow(ll x,ll y){
    ll tmp = x%mod,res=1;
    while(y>>=1){
        if(y&1)res=res*tmp%mod;
        tmp=tmp*tmp%mod;
    }
    return res;
}

ll dfs(ll x1,ll x2,ll x3,ll x4,int y,int z){
    ll w[y],ans=0;
    memset(w,0,sizeof(w));
    for(int i=1;i<=y;i++)write(w[i]),putchar('\n');
    for(int l=1;l<=z;l++)
    for(int r=z;l<=y;r++)
    {
        w[1]=x1;w[2]=x2;w[3]=x3;w[4]=x4;
        for(int i=l;i<=r;i++)w[i]=z;

        ll hsh=0;
        for(int i=1;i<=y;i++)hsh+=w[i]*(i-1)*100007;

        if(c[hsh])return 0;
        c[hsh]=false;
        if(z==y){
            hsh=0;
            for(int i=1;i<=y;i++)
                hsh+=w[i];
            return Quickpow(n,hsh);
        }
        else ans+=dfs(w[1],w[2],w[3],w[4],y,z+1);
    }
    return ans;

};

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    //freopen("data/bird/bird1.in","r",stdin);
    //freopen("data/bird/bird.out","w",stdin);

    read();int t=read();
    while(t--){
        n=read();p=read();
        for(int i=1;i<=n;++i)a[i]=read();
        memset(c,0,sizeof(c));
        ll hsh;
        for(int i=1;i<=n;i++)hsh+=a[i]*(i-1)*100007;
        c[hsh]=false;
        for(int i=1;i<=n;i++)
                hsh+=a[i];

        printf("%d",dfs(a[1],a[2],a[3],a[4],n,1)+Quickpow(n,hsh));
    }
    fclose(stdin);
    fclose(stdout);
}
