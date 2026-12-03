#include<bits/stdc++.h>
using namespace std;
int c,t,n,a[10000],zt,cnt=1,ans=0;
long long p;
bool bj[10][10][10][10][10][10];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;

        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        bj[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]=1;
        for(int i=1;i<=n;i++){
            for(int l=1,r=i;l<=n&&r<=n;){
                for(int j=1;j<=r;j++){
                    a[j]=i;
                }
                bj[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]=1;
            }
        }
        for(int A=1;A<=10;A++){
            for(int b=1;b<=10;b++){
                for(int c=1;c<=10;c++){
                    for(int d=1;d<=10;d++){
                        for(int e=1;e<=10;e++){
                            for(int f=1;f<=10;f++){
                                if(bj[A][b][c][d][e][f]=1) ans++;
                            }
                        }
                    }
                }
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
