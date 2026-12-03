#include<bits/stdc++.h>
using namespace std;
const int N=17;
int n,m,k,p;
int a[N];
int f[N][N][N][N*N];
//
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++)cin>>a[i];
    f[0][0][0][0]=1;
    for(int i=1;i<=n;i++){
        for(int s=0;s<=n*(i-1);s++){
            for(int l=i-1;l>=0;l--){
                for(int j=i-1;j>=0;j--){
                    int u=f[i-1][l][j][s];
                    for(int x=1;x<=n;x++){
                        if(x==a[i])f[i][l][i][s+x]+=u;
                        else f[i][l][j]
                    }
                }
            }
        }      
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T=1;
    cin>>c>>T;
    while(T--){solve();}
    return 0;
}
