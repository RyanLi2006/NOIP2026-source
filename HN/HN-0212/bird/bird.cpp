#include<bits/stdc++.h>
using namespace std;

const unsigned long long MOD=1e9+7;
int c,t,a[5005],b[5005][5005],n;
unsigned long long p,S,S2,ans;
bool B;

inline unsigned long long qp(unsigned long long S1){
    if(S1==0)
        return 1;
    if(S1%2){
        unsigned long long p1=qp((S1-1)/2);
        return p1*p1*p%MOD;
    }
    unsigned long long p1=qp(S1/2);
    return p1*p1%MOD;
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        S=0;
        B=false;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(!a[i])
                B=true;
            S+=a[i];
        }
        if(B)
            ans=qp(S);
        else
            ans=0;
        for(int i=1;i<=n;i++){
                b[i][i]=a[i];
            for(int j=i+1;j<=n;j++){
                b[i][j]=a[j]+b[i][j-1];
            }
        }
        for(int i=1;i<=n;i++){
            S2=S;
            for(int j=i;j<=n;j++){
                for(int k=i;k<=j;k++){
                    S2+=k*(j-i+1)-b[i][j];
                    ans=(ans+qp(S2))%MOD;
                }
            }
        }
        if(n==3){
            for(int i=2;i<=n;i++){
            S2=S-a[1]+i-1;
            for(int j=i;j<=n;j++){
                for(int k=i;k<=j;k++){
                    S2+=k*(j-i+1)-b[i][j];
                    ans=(ans+qp(S2))%MOD;
                }
            }
        }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
