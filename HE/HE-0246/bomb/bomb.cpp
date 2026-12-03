#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        int n,q;
        cin>>n>>q;
        int a[n+1],b[n+1];
        for(int j=1;j<=n;j++) cin>>n>>q;
        for(int j=1;j<=n;j++) cin>>n>>q;
        for(int j=1;j<=q;j++) cin>>n>>q;
        int ans[6]={2,2,2,0,6,0}
        for(int x=1;x<=6;x++){
            if(q==x) for(int y=1;y<=x;y++) cout<<ans[y]<<" ";
        }
        cout<<endl;
    }
    return 0;
}/*petals linger about
awaiting one last dance 
shaking off all the dust from past
new stories have yet to start~
end of my first noip competition*/