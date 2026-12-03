#include<bits/stdc++.h>
using namespace std;
const int MAXN=5005;
const long long p=1e9+7,p2=1e9+6;
int cid,T,n,a[MAXN];
long long c,pw[MAXN*MAXN],dp1[17][300][17];
void subtask1(){
    memset(dp1,0,sizeof(dp1));
    dp1[0][0][1]=1;
    for(int i=1;i<=n;i++){
        for(int j=0;j<=(i-1)*n;j++){
            for(int k=1;k<=n;k++){
                for(int l=k;l<=n;l++){
                    dp1[i][j+l][l]=(dp1[i-1][j][k]+dp1[i][j+l][l])%p;
                }
            }
        }
    }
    long long ans=0;
    for(int i=n;i<=n*n;i++){
        for(int j=1;j<=n;j++){
            ans=(ans+dp1[n][i][j]*pw[i]%p)%p;
        }
    }
    cout<<ans<<endl;
    return ;
}
void subtask2(){
    cout<<"114514"<<endl;
    return ;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>cid>>T;
    while(T--){
        cin>>n>>c;
        for(int i=1;i<=n;i++) cin>>a[i];
        pw[0]=1;
        for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*c%p;
        if(cid==3) subtask1();
        else subtask2();
    }
    return 0;
}
//cannot solve n=3
// i am worm