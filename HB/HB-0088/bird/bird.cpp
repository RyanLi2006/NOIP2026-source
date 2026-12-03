#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5;
const long long mod=1e9+7;
const long long modz=1e9+6;
int a[N];
bool flagB=1;
long long f[N][N];
long long val[N][N];
int n;
long long p;

long long dfs1(int t,int lim){
    if(f[t][lim]){
        return f[t][lim];
    }
    if(t==n){
        val[t][lim]=lim;
        return f[t][lim]=1;
    }
    for(int i=lim;i<=n;i++){
        f[t][lim]+=dfs1(t+1,i);
        f[t][lim]%=modz;
        val[t][lim]+=val[t+1][i]+f[t+1][i]*lim;
        val[t][lim]%=modz;
    }
    return f[t][lim];
}

long long dfs2(int t,int lim){
    if(f[t][lim]){
        return f[t][lim];
    }
    if(t==n){
        val[t][lim]=lim;
        return f[t][lim]=1;
    }
    if(!lim){
        for(int i=t;i<=n;i++){
            f[t][lim]+=dfs2(t+1,i);
            f[t][lim]%=modz;
            val[t][lim]+=val[t+1][i]+f[t+1][i]*lim;
            val[t][lim]%=modz;
        }
    }
    else{
        for(int i=lim;i<=n;i++){
            f[t][lim]+=dfs2(t+1,i);
            f[t][lim]%=modz;
            val[t][lim]+=val[t+1][i]+f[t+1][i]*lim;
            val[t][lim]%=modz;
        }
    }
    if(lim<=t){
        f[t][lim]+=dfs2(t+1,0);
        f[t][lim]%=modz;
        val[t][lim]+=val[t+1][0]+f[t+1][0]*lim;
        val[t][lim]%=modz;
    }
    
    return f[t][lim];
}


long long dfs3(int t,int lim,bool lie){
    if(f[t][lim]){
        return f[t][lim];
    }
    if(t==n){
        //val[t][lim]=lim;
        return f[t][lim]=1;
    }
    if(lie){
        for(int i=t;i<=n;i++){
            f[t][lim]+=dfs3(t+1,i,0);
            f[t][lim]%=mod;
            //val[t][lim]+=val[t+1][i]+f[t+1][i]*lim;
            //val[t][lim]%=modz;
        }
    }
    else{
        for(int i=lim;i<=n;i++){
            f[t][lim]+=dfs3(t+1,i,0);
            f[t][lim]%=mod;
            //val[t][lim]+=val[t+1][i]+f[t+1][i]*lim;
            //val[t][lim]%=modz;
        }
    }
    
    if(lim<=t&&a[t+1]<lim){
        //cout<<"****"<<lim<<" "<<t<<" "<<t+1<<" "<<a[t+1]<<'\n';
        f[t][lim]+=dfs3(t+1,a[t+1],1);
        f[t][lim]%=mod;
        //val[t][lim]+=val[t+1][0]+f[t+1][0]*lim;
        //val[t][lim]%=modz;
    }
    
    return f[t][lim];
}

int ans[N];
long long myans=0;

long long fpw(long long d,long long z)
{
    long long base=d;
    long long res=1;
    while(z){
        if(z&1){
            res=res*base%mod;
        }
        base=base*base%mod;
        z>>=1;
    }
    return res;
}

long long check(){
    bool ok=1;
    int tmp[N];
    bool used[50]={};
    for(int i=1;i<=n;i++){
        tmp[i]=ans[i];
    }
    for(int i=1;i<=n;i++){
        if(ans[i]==0&&a[i]){
            ok=0;
            break;
        }
        /*
        if(ans[i]&&!tmp[ans[i]]){
            ok=0;
            break;
        }
        */
        if(ans[i]<ans[i-1]&&ans[i]!=a[i]){
            ok=0;
            break;
        }
        else if(ans[i]<ans[i-1]){
            ans[i]=i;
            used[i]=1;
        }
    }
    
    if(ok){
        for(int i=1;i<=n;i++){
            if(tmp[i]!=a[i]&&used[tmp[i]]){
                ok=0;
                break;
            }
        }
    }
    /*
    if(!ok){
        for(int i=1;i<=n;i++){
            cout<<tmp[i]<<" ";
        }cout<<'\n';
    }
    */
    if(ok){
        
        
        long long res=0;
        for(int i=1;i<=n;i++){
            res+=tmp[i];
        }
        return fpw(p,res);
    }
    else{
        return 0;
    }
}

void dfs4(int t){
    if(t>n){
        myans+=check();
        return ;
    }
    for(int i=0;i<=n;i++){
        ans[t]=i;
        dfs4(t+1);
    }
}


void clr(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            f[i][j]=0;
        }
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    //freopen("t2.out","w",stdout);
    int cid,t;
    cin>>cid>>t;
    while(t--){
        //clr();
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]){
                flagB=0;
            }
        }
        if(cid<=2){
            myans=0;
            dfs4(1);
            cout<<myans<<'\n';
        }
        else if(cid==3){
            for(int i=1;i<=n;i++){
                dfs1(1,i);
            }
            
            long long res=0;
            for(int i=1;i<=n;i++){
                //cout<<i<<" "<<val[1][i]<<'\n';
                res=(res+val[1][i])%modz;
            }
            //cout<<res<<" "<<p<<'\n';
            cout<<fpw(p,res)<<'\n';
        }
        else if(flagB){
            for(int i=0;i<=n;i++){
                dfs2(1,i);
            }
            long long res=0;
            for(int i=0;i<=n;i++){
                res=(res+val[1][i])%modz;
            }
            cout<<fpw(p,res)<<'\n';
        }
        else if(cid==11){
            if(!a[1]){
                dfs3(1,0,1);
            }
            for(int i=0;i<=n;i++){
                dfs3(1,i,0);
            }
            long long res=0;
            
            for(int i=0;i<=n;i++){
                //cout<<i<<" "<<f[1][i]<<'\n';
                res=(res+f[1][i])%mod;
            }
            cout<<res<<'\n';
        }
        clr(n);
    }







    return 0;
}