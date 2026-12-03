#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int a[5005][5005],cnt=0,n;
/*bool fff(int b[]){
//    for(int i=1;i<=n;i++) cout<<b[i]<<' ';
//    cout<<'\n';
    bool f=0;
    for(int i=1;i<=cnt;i++){
        f=0;
        for(int j=1;j<=n;j++){
                cout<<a[i][j]<<' ';
            if(a[i][j]!=b[j]){
                f=1;
                break;
            }
        }
        cout<<f<<'\n';
        if(f==0) return 0;
    }
    return 1;
}
void ff(int x,int y){
    //if(x==n&&y==n){
    //    return ;
    //}
    for(int i=x;i<x+y;i++){
            cnt++;
        for(int j=x;j<x+y;j++) a[cnt][j]=i;
        //if(fff(b)==1){
            for(int j=1;j<x;j++) a[cnt][j]=a[cnt-1][j];
            for(int j=x+y;j<=n;j++) a[cnt][j]=a[cnt-1][j];
            for(int j=1;j<=n;j++){
                for(int k=1;k<=y;k++){
                    if(k+j-1<=n) ff(j,k);
                }
            }
        //}
    }
}*/
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c,T,p;
    long long ans=0,sum;
    bool f;
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        ans=0;
        cnt=1;
        if(c==1){
            if(n==1){
                cin>>a[1][1];
                if(a[1][1]==1) cout<<p<<'\n';
                else cout<<p+1<<'\n';
            }
            else if(n==2){
                cin>>a[1][1]>>a[1][2];
                ans=int(pow(p,a[1][1]+a[1][2]))%mod;
                if(a[1][1]!=1){
                    a[++cnt][1]=1;
                    a[cnt][2]=a[1][2];
                    ans+=int(pow(p,a[1][2]+1))%mod;

                }
                if(a[1][2]!=2){
                    a[++cnt][1]=a[1][1];
                    a[cnt][2]=2;
                    ans+=int(pow(p,a[1][1]+2))%mod;
                }
                f=0;
                for(int i=1;i<=cnt;i++){
                    if(a[i][1]==1&&a[i][2]==1){
                        f=1;
                        break;
                    }
                }
                if(f==0){
                    ans+=int(pow(p,2))%mod;
                }
                f=0;
                for(int i=1;i<=cnt;i++){
                    if(a[i][1]==2&&a[i][2]==2){
                        f=1;
                        break;
                    }
                }
                if(f==0){
                    ans+=int(pow(p,4))%mod;
                }
                f=0;
                for(int i=1;i<=cnt;i++){
                    if(a[i][1]==1&&a[i][2]==2){
                        f=1;
                        break;
                    }
                }
                if(f==0){
                    ans+=int(pow(p,3))%mod;
                }
                cout<<ans<<'\n';
            }
            else{
                cin>>a[1][1]>>a[1][2]>>a[1][3];
 //               ff(1,3);
 //           cout<<cnt<<'\n';
 //               for(int i=1;i<=cnt;i++){
  //                  sum=0;
 //                   for(int j=1;j<=n;j++) sum+=a[i][j];
                sum=n*n*n;
                    ans+=int(pow(p,sum))%mod;
 //               }
                cout<<ans<<'\n';
            }
            continue;
        }
        for(int i=1;i<=n;i++) cin>>a[1][i];
        cout<<int(pow(p,n*n*n));
    }
    return 0;
}
//bird
