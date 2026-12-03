#include<bits/stdc++.h>
#define int long long
using namespace std;
const int oo=0x7fffffffffffll;
const int MOD=1e9+7;
const int N=5*1e3+5;
int a[N],f[N*N],n,p[N],P;
int ksm(int a,int b){
    int res=1;
    while(b){
        if(b&1)res*=a,res%=MOD;
        a*=a,a%=MOD,b>>=1;
    }
    return res;
}
void dfs(int i){
    if(i==n+1){
        int mx=-oo,mn=oo,l=0,r=0;
        bool flag=true;
        for(int j=1;j<=n;j++){
            if(p[j]&&!p[j-1])l=j;
            if(p[j]){
                if(!p[p[j]])flag=false;
                if(p[j]>j&&p[p[j]]<=j)flag=false;
                if(p[j]<j&&p[p[j]]>=j)flag=false;
                mx=max(mx,p[j]),mn=min(mn,p[j]),r=j;
            }
            if(!p[j]||j==n){
                if(l!=0)if(l>mn||r<mx)flag=false;
                mx=-oo,mn=oo;
            }
            if(flag==false)break;
        }
        if(flag==true){
            int sum=0;
            for(int j=1;j<=n;j++)sum+=p[j];
            f[sum]++;
        }
        return;
    }
    if(a[i]==0)for(int j=0;j<=n;j++)p[i]=j,dfs(i+1);
    else for(int j=1;j<=n;j++)p[i]=j,dfs(i+1);
    return;
}
void BF(){
    int ans=0ll;
    for(int i=0;i<=n;i++)p[i]=0;
    for(int i=0;i<=n*n;i++)f[i]=0;
    dfs(1);
    for(int i=0;i<=n*n;i++)ans+=f[i]*ksm(P,i)%MOD,ans%=MOD;
    printf("%lld\n",ans);
    return;
}
void BF_A(){
    int ans=0ll;
    for(int i=0;i<=n;i++)p[i]=0;
    for(int i=0;i<=n*n;i++)f[i]=0;
    dfs(1);
    for(int i=0;i<=n*n;i++)ans+=f[i]*ksm(P,i)%MOD,ans%=MOD;
    printf("%lld\n",ans);
    return;
}
void BF_B(){
    int ans=0;
    for(int i=0;i<=n;i++)p[i]=0;
    for(int i=0;i<=n*n;i++)f[i]=0;
    dfs(1);
    for(int i=0;i<=n*n;i++)ans+=f[i]*ksm(P,i)%MOD,ans%=MOD;
    printf("%lld\n",ans);
    return;
}
void BF_D(){
    return;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&P);
        for(int i=1;i<=n;i++)scanf("%lld",a+i);
        if(c==0||c==1||c==2)BF();
        if(c==3)BF_A();
        if(c==4||c==5||c==10||c==12||c==13||c==20||c==21)BF_B();
        if(c==11||c==15||c==16||c==22||c==23)BF_D();
    }
    return 0;
}
