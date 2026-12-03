#include<bits/stdc++.h>
using namespace std;
const long long mod=1000000007;
long long c,t,n,p,a[5005],f[5005][5005],cz[63],g[5005],h[5005];
long long kkk(long long s){
    long long cnt=1,k=1;
    if(s==0){
        return 0;
    }
    while(s){
        if(s&1==1){
            cnt=cnt*cz[k]%mod;
        }
        s=s>>1;
        k++;
    }
    return cnt;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            for(int q=1;q<=n;q++){
                f[i][q]=0;
            }
            h[i]=0;
        }
        cz[0]=1;
        cz[1]=p;
        for(int i=2;i<=60;i++){
            cz[i]=cz[i-1]*cz[i-1]%mod;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i];
            h[i]=kkk(a[i]);
            f[i][i]=kkk(i);
            if(a[i]!=i){
                f[i][i]+=h[i];
            }
            h[i]*=h[i-1];
        }
        g[0]=0;
        for(int i=1;i<=n;i++){
            g[i]=(g[i-1]+kkk(i))%mod;
            //cout<<g[i]<<" ";
        }
        //cout<<endl;
        for(int i=1;i<n;i++){
            for(int q=1;q+i<=n;q++){
                f[q][q+i]+=f[q][q+i-1]*(g[q+i-1]-g[q-1]);
                f[q][q+i]+=f[q+1][q+i]*(g[q+i]-g[q]);
                for(int r=0;r<i;r++){
                    f[q][q+i]+=f[q][q+r]*f[q+r+1][q+i];
                    f[q][q+i]=f[q][q+i]%mod;
                }
                f[q][q+i]=f[q][q+i]%mod;
            }
        }
        cout<<f[1][n]<<endl;
        //cout<<endl;
    }

    return 0;
}
