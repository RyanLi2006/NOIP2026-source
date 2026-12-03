#include<bits/stdc++.h>
using namespace std;
const int N=500+5;
const long long mod=1e9+7;
int c,t;
int n;
long long p;
int a[N];
long long pre[N],sum[N],dp[N],dp2[N][N][2];
long long quick_pow(long long a,long long b){
    long long cnt=1;
    while(b){
        if(b&1){
            cnt*=a;
            cnt%=mod;
        }
        b>>=1;
        a=a*a%mod;
    }
    return cnt;
}
long long flag[N][N];
long long dp3[N][N];
long long pree[N][N];
int b[N];
long long ansk;
int pres[N],vis[N];
void dfs(int now){
    if(now==n+1){
        for(int i=0;i<(1<<n);i++){
            int flagt=0;
            for(int j=0;j<n;j++){
                if((i&(1<<j))){
                    vis[j+1]=1;
                    if(a[j+1]!=b[j+1]){
                        flagt=1;
                        break;
                    }
                }
                else{
                    vis[j+1]=0;
                }
            }
            if(flagt)   continue;
            for(int j=1;j<=n;j++){
                if(!vis[j]) pres[j]=b[j];
            }
            for(int j=1;j<=n;j++){
                if(!vis[j]){
                    for(int z=min(pres[j],j);z<=max(pres[j],j);z++){
                        if(vis[z]){
                            flagt=1;
                            break;
                        }
                    }
                    if(flagt)   break;
                }
            }
            if(flagt)   continue;
            for(int j=1;j<=n;j++){
                if(!vis[j]){
                    for(int z=1;z<=n;z++){
                        if(!vis[z]){
                            if(pres[j]!=pres[z]){
                                int flag1=0,flag2=0;
                                for(int w=min(pres[j],j);w<=max(pres[j],j);w++){
                                    if(w==z){
                                        flag1=1;
                                    }
                                }
                                for(int w=min(pres[z],z);w<=max(pres[z],z);w++){
                                    if(w==j){
                                        flag2=1;
                                    }
                                }
                                if(flag1 && flag2){
                                    flagt=1;
                                    break;
                                }
                            }
                        }
                    }
                    if(flagt)    break;
                }
            }
            if(flagt)   continue;
            long long noww=1;
            for(int j=1;j<=n;j++){
                noww*=quick_pow(p,b[j]);
                noww%=mod;
            }
            ansk+=noww;
            ansk%=mod;
            break;
        }
        return;
    }
    for(int i=0;i<=n;i++){
        if(i==0 && a[now])    continue;
        b[now]=i;
        dfs(now+1);
    }
}
long long dpp[N][N];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(n<=6){
            ansk=0;
            dfs(1);
            cout<<ansk<<"\n";
            continue;
        }
        pre[0]=1;
        sum[0]=1;
        for(int i=1;i<=n;i++){
            pre[i]=pre[i-1]*p%mod;
            sum[i]=sum[i-1]+pre[i];
            sum[i]%=mod;
        }
        for(int i=0;i<=n;i++){
            for(int j=0;j<=n;j++){
                pree[i][j]=quick_pow(pre[i],j);
            }
        }
        for(int i=0;i<=n;i++){
            dp[i]=0;
            for(int j=0;j<=n;j++){
                dp2[i][j][0]=dp2[i][j][1]=0;
                dp3[i][j]=flag[i][j]=0;
                dpp[i][j]=0;
            }
        }
        dp[0]=1;
        dp2[0][0][1]=1;
        for(int i=1;i<=n;i++){
            dp[i]=0;
            dp[i]+=dp[i-1]*(sum[i-1]-1)%mod;
            for(int j=0;j<=i;j++){
                for(int z=1;z<i;z++){
                    dp2[i][j][0]+=dp2[z][j][1]*(dp[i-z+1]-dp[i-z]*(sum[i-z]-1))%mod*quick_pow(pre[i-z+1],mod-2)%mod;
                    dp2[i][j][0]%=mod;
                    /*if(i==2 && j==0){
                        cout<<"##"<<" "<<z<<" "<<j<<" "<<dp2[z][j][1]<<"\n";
                    }*/
                }
                if(j>=1)    dp2[i][j][1]+=dp2[i-1][j-1][1]+dp2[i-1][j-1][0];
                dp2[i][j][1]%=mod;
            }
            for(int j=0;j<=i;j++){
                dp[i]+=(dp2[i][j][1])*quick_pow(pre[i],j)%mod;
                dp[i]%=mod;
            }
            dp2[i][0][0]+=dp[i-1]*(sum[i-1]-1)%mod;
            dp2[i][0][0]%=mod;
            //dp2[i][0][0]+=dp[i];
            //dp2[i][0][0]%=mod;
            /*if(i==1){
                dp2[i][0][0]=0;
            }*/
        }
        /*cout<<dp2[1][0][1]<<"\n";
        cout<<dp2[2][0][1]<<" "<<dp2[2][0][0]<<"\n";
        cout<<dp2[3][1][1]<<"\n";*/
        /*cout<<"#"<<" ";
        for(int i=1;i<=n;i++){
            cout<<dp[i]<<" ";
        }
        cout<<"\n";*/
        for(int i=1;i<=n;i++){
            for(int j=0;j<=n;j++){
                for(int z=1;z<=i;z++){
                    flag[i][j]+=(dp2[i][z][1])*pree[j][z]%mod;
                    flag[i][j]%=mod;
                }
            }
        }
        //cout<<"flag"<<" "<<flag[2][1]<<"\n";
        //cout<<"flag"<<" "<<flag[3][3]<<"\n";
        dp3[0][0]=1;
        for(int i=1;i<=n;i++){
            for(int j=0;j<=i;j++){
                if(j==0){
                    dp3[i][j]+=dp3[i-1][j]*pre[a[i]]%mod;
                    for(int z=1;z<i;z++){
                        if(z!=a[i]){
                            dp3[i][j]+=dp3[i-1][z]*pre[z]%mod;
                        }
                    }
                    dp3[i][j]%=mod;
                    /*if(i==3 && j==0){
                        cout<<"#"<<" "<<dp3[i][j]<<"\n";
                    }*/
                    for(int z=1;z<=i;z++){
                        if(a[z]==i) continue;
                        dp3[i][j]+=dp3[z-1][0]*flag[i-z+1][i]%mod;
                        /*if(i==3 && j==0){
                            cout<<"#"<<" "<<z<<" "<<dp3[i][j]<<"\n";
                        }*/
                    }
                    //if(i!=a[i]) dp3[i][j]+=dp3[i-1][j]*pre[i]%mod;
                    dp3[i][j]%=mod;
                }
                else{
                    for(int z=1;z<i;z++){
                        if(z<=j)    dp3[i][j]+=dp3[i-1][z]*pre[z]%mod;
                        else    dp3[i][j]+=dp3[i-1][j]*pre[z]%mod;
                    }
                    dp3[i][j]%=mod;
                    //if(i==2 && j==1)    cout<<"#"<<" "<<dp3[i][j]<<"\n";
                    for(int z=1;z<=i;z++){
                        if(a[z]==i && z<j) continue;
                        if(z<=j) dp3[i][j]+=dp3[z-1][0]*flag[i-z+1][i]%mod;
                        else    dp3[i][j]+=dp3[z-1][j]*flag[i-z+1][i]%mod;
                        //if(i==2 && j==1)    cout<<"#"<<" "<<z<<" "<<dp3[i][j]<<"\n";
                    }
                    //if(j<=i-1)  dp3[i][j]+=dp3[i-1][j]*pre[i]%mod;
                    //else    dp3[i][j]+=dp3[i-1][0]*pre[i]%mod;
                    dp3[i][j]%=mod;
                }
                //cout<<dp3[i][j]<<" ";
            }
            //cout<<"\n";
        }
        cout<<dp3[n][0]<<"\n";
    }
    return 0;
}