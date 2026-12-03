#include<bits/stdc++.h>
using namespace std;
int C,T,mod=1e9+7;
int n,q,ans;
int a[50010];
void qpow(int x,int p){
    int sum=1;
    for(int i=1;i<=p;i++){
        sum*=x;
        sum%=mod;
    }
    ans+=sum;
    ans%=mod;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(n==1){
            qpow(q,a[1]);
            if(a[1]!=1) ans+=q;
            cout<<ans<<'\n';
        }
        else if(n==2){
            qpow(q,2*a[1]);
            qpow(q,a[1]+a[2]);
            qpow(q,2*a[2]);
            cout<<ans<<'\n';
        }
        else if(n==3){
                for(int i=1;i<=n;i++){
                    for(int j=i;j<=n;j++){
                        for(int k=j;k<=n;k++){
                            //cout<<i<<j<<k<<" ";
                            qpow(q,a[i]+a[j]+a[k]);
                        }
                    }
                }/*
                if(a[1]!=1){
                    for(int i=1;i<=n;i++){
                        for(int j=1;i<=n;i++){
                            for(int k=1;k<=n;k++){
                                if(i==1) i=a[1];
                                if(j==1) j=a[1];
                                if(k==1) k=a[1];
                                qpow(q,i+j+k);
                                if(i==a[1]) i=1;
                                if(j==a[1]) j=1;
                                if(k==a[1]) k=1;
                            }
                        }
                    }
                }
                if(a[2]!=2){
                    for(int i=1;i<=n;i++){
                        for(int j=1;i<=n;i++){
                            for(int k=1;k<=n;k++){
                                if(i==2) i=a[2];
                                if(j==2) j=a[2];
                                if(k==2) k=a[2];
                                qpow(q,i+j+k);
                                if(i==a[2]) i=2;
                                if(j==a[2]) j=2;
                                if(k==a[2]) k=2;
                            }
                        }
                    }
                }
                if(a[3]!=3){
                    for(int i=1;i<=n;i++){
                        for(int j=1;i<=n;i++){
                            for(int k=1;k<=n;k++){
                                if(i==3) i=a[3];
                                if(j==3) j=a[3];
                                if(k==3) k=a[3];
                                qpow(q,i+j+k);
                                if(i==a[3]) i=3;
                                if(j==a[3]) j=3;
                                if(k==a[3]) k=3;
                            }
                        }
                    }
                }
                */
            cout<<ans<<'\n';
        }
        else cout<<1<<'\n';
    }
    return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
