#include<bits/stdc++.h>
#define ll long long 
using namespace std;
ll read(){
    ll x=0,f=1;char c=getchar();
    while(!isdigit(c)&&c!='-') c=getchar();
    if(c=='-') f=-1;
    while(!isdigit(c)) c=getchar();
    while(isdigit(c)){
        x=x*10+c-'0';
        c=getchar();
    }
    return f*x;
}
const int N=510,K=81;
int c,T;
ll n,p,a[N],fac[N*N];
const ll M=1e9+7;
ll kssm(ll x,ll p){
    ll res=1,base=x;
    while(p){
        if(p&1) res*=base,res%=M;
        p=p>>1;
        base*=base;
    }
    return res;
}
ll resA[N][N],res16[257]={0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,1,2,3,5,7,11,15,22,30,42,56,77,101,135,176,230,294,379,479,608,761,953,1180,1463,1794,2200,2676,3251,3920,4723,5650,6751,8020,9510,11219,13213,15484,18113,21098,24525,28394,32812,37772,43398,49690,56778,64667,73511,83301,94214,106247,119582,134217,150360,167992,187341,208389,231367,256253,283302,312460,344002,377871,414331,453311,495094,539567,587024,637333,690770,747177,806840,869540,935566,1004673,1077112,1152602,1231398,1313143,1398087,1485833,1576588,1669915,1766015,1864366,1965161,2067843,2172555,2278696,2386411,2495017,2604656,2714616,2824994,2935054,3044901,3153728,3261657,3367872,3472463,3574607,3674428,3771059,3864655,3954367,4040338,4121748,4198792,4270626,4337506,4398634,4454273,4503677,4547180,4584043,4614670,4638390,4655628,4665786,4669367,4665786,4655628,4638390,4614670,4584043,4547180,4503677,4454273,4398634,4337506,4270626,4198792,4121748,4040338,3954367,3864655,3771059,3674428,3574607,3472463,3367872,3261657,3153728,3044901,2935054,2824994,2714616,2604656,2495017,2386411,2278696,2172555,2067843,1965161,1864366,1766015,1669915,1576588,1485833,1398087,1313143,1231398,1152602,1077112,1004673,935566,869540,806840,747177,690770,637333,587024,539567,495094,453311,414331,377871,344002,312460,283302,256253,231367,208389,187341,167992,150360,134217,119582,106247,94214,83301,73511,64667,56778,49690,43398,37772,32812,28394,24525,21098,18113,15484,13213,11219,9510,8020,6751,5650,4723,3920,3251,2676,2200,1794,1463,1180,953,761,608,479,379,294,230,176,135,101,77,56,42,30,22,15,11,7,5,3,2,1};
void dfs(int dep,int x,int s1){
    if(dep>n){
        resA[n][s1]++;
        return ;
    }   
    for(int i=x;i<=n;i++){
        dfs(dep+1,i,s1+i);
    }
}
ll h[N],cl[N],vis[N],res,mp[N*N],bfh[N],dp[K][K][K*K];
void work(int dep){
    //cout<<dep<<endl;
    if(dep>n*2){
        int s=0;
        for(int i=1;i<=n;i++) s=s*(n+1)+h[i];
        if(!mp[s]){
            mp[s]=1;
            int sum=0;
            for(int i=1;i<=n;i++) sum+=h[i];
            res=res+fac[sum];res%=M;
        }
        return;
    }
    work(dep+1);
    for(int k=1;k<=n;k++) bfh[k]=h[k];
    int cll=dep%n;
    if(cll==0) cll=n;
    for(int l=1;l<=cl[cll];l++){
        for(int r=cl[cll];r<=n;r++){
            for(int k=l;k<=r;k++) h[k]=cl[cll];
            work(dep+1);
            for(int k=l;k<=r;k++) h[k]=bfh[k];
        }
    }
}
void pron(int dep){
    if(dep>n){
        for(int i=1;i<=n;i++) h[i]=a[i];
        work(1);
        return;
    }
    for(int i=1;i<=n;i++){
        if(vis[i]) continue;
        vis[i]=1;cl[dep]=i;
        pron(dep+1);
        vis[i]=0;
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read();T=read();
    while(T--){
        n=read();p=read();
        fac[0]=1;
        for(int i=1;i<=n*n;i++) fac[i]=fac[i-1]*p,fac[i]%=M;
        for(int i=1;i<=n;i++) a[i]=read();
        if(c==1||c==2||c==0){
            res=0;
            for(int i=1;i<=n;i++) vis[i]=h[i]=cl[i]=0;
            for(int i=0;i<=N*(N-1);i++) mp[i]=0;
            pron(1);
            cout<<res<<endl;
            continue;
        }
        if(c==3){
            //dan zeng da biao
            ll res114=0;
            if(n==16){
                for(int i=0;i<=256;i++) res114+=fac[i]*res16[i],res114%=M;
            }
            else if(resA[n][n*n]==0){
                dfs(1,1,1);
                for(int i=0;i<=n*n;i++) res114+=fac[i]*resA[n][i],res114%=M;
            }
            else{
                for(int i=0;i<=n*n;i++) res114+=fac[i]*resA[n][i],res114%=M;
            }
            printf("%lld\n",res114);
            continue;
        }
        if(c==0||c==4||c==5||c==10||c==12||c==13||c==20||c==21){
            ll ans=1;//0 ci zao zuo
            for(int x=2;x<=n;x++){
                for(int i=1;i<=n;i++){
                    //zui zuo bian de x
                    //hou mian i+1-x
                    
                }

            }
        }
    }
    return 0;
}