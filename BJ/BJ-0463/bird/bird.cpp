#include<bits/stdc++.h>
using namespace std;
const int N=5005;
const int mod=1e9+7;
int n,a[N];
long long p;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        bool fa=1,fb=1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]!=i)fa=0;
            if(a[i]!=0)fb=0;
        }
        if(n==1){
            if(a[1]==0)cout<<(p+1)%mod;
            else cout<<p%mod;
        }else if(n==2){
            if(a[1]==0&&a[2]==0)cout<<(1+p+2*p*p%mod+p*p*p%mod+p*p*p*p%mod)%mod;
            else if(a[1]==1&&a[2]==0)cout<<(p+p*p%mod+p*p*p%mod+p*p*p*p%mod)%mod;
            else if(a[1]==0&&a[2]==1)cout<<(2*p*p%mod+p*p*p%mod+p*p*p*p%mod)%mod;
            else cout<<(p*p%mod+p*p*p%mod+p*p*p*p%mod)%mod;
        }else if(n==3){
            long long ans=0;
            long long pp[30];
            pp[0]=1;
            for(int i=1;i<=9;i++){
                pp[i]=pp[i-1]*p;
            }
            for(int i=0;i<=3;i++){
                for(int j=0;j<=3;j++){
                    for(int k=0;k<=3;k++){
                        if(a[1]!=0&&i==0)continue;
                        if(a[2]!=0&&j==0)continue;
                        if(a[3]!=0&&k==0)continue;
                        if(i!=1&&(j==1||k==1))continue;
                        if(j!=2&&(i==2||k==2))continue;
                        if(k!=3&&(i==3||j==3))continue;
                        ans+=pp[i+j+k];
                    }
                }
            }
            cout<<ans;
        }

        cout<<"\n";
    }
    return 0;
}
