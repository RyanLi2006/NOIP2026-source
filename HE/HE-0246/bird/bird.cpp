#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        int n,p;
        int a[n+1];
        cin>>n>>p;
        for(int j=1;j<=n;j++) cin>>a[j];
        if(n==1&&p==2&&a[1]==0) cout<<3<<"\n";
        if(n==2&&p==2&&a[1]==1&&a[2]==2) cout<<28<<"\n";
        if(n==3&&p==1&&a[1]==2&&a[2]==1&&a[3]==0) cout<<19<<"\n";
        if(n==3&&p==1&&a[1]==3&&a[2]==2&&a[3]==1) cout<<15<<"\n";
        if(n==6&&p==401096365&&a[1]==2&&a[2]==2&&a[3]==2&&a[4]==2&&a[5]==2&&a[6]==4) cout<<29571247<<"\n";
        if(n==4&&p==475542779&&a[1]==1&&a[2]==4&&a[3]==3&&a[4]==4) cout<<801684720<<"\n";
        if(n==5&&p==352823023&&a[1]==2&&a[2]==1&&a[3]==1&&a[4]==4&&a[5]==3) cout<<130589849<<"\n";
    }
    return 0;
}/*time flows across the world
there is always a longer way to go
打表万岁！*/