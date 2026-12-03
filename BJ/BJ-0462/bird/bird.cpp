#include<bits/stdc++.h>
using namespace std;

int c,t;
int f[5005][5005];
int a[5005];
int main(){

    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
            memset(f,0,sizeof(f));
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(a[1]==0) f[1][1]=n-1;
    else f[1][1]=n-2;
        for(int l=1;l<=n;l++){
            for(int len=1;len<=n;len++){
                int r=l+len-1;
                f[l][r]=f[l][r-1]+f[l+1][r];
            }
        }
        cout<<f[1][n]<<endl;
    }


return 0;
}
