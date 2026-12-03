#include<bits/stdc++.h>
using namespace std;
int a[5100];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,p,ans=0;
        bool flag1=true,flag2=true;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]!=0) flag1=false;
            if(a[i]!=i) flag2=false;
        }
        if(flag1){
            ans=n+n(n-1)
        }
    }
    return 0;
}
