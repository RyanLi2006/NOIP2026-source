#include<iostream>
#include<algorithm>
#include<cstring>
#include<cmath>
using namespace std;
#define int long long
int c,t;
int a,b;
int func0(int x,int y){
    do{
        if(x<y) swap(x,y);
        int tmp=y;
        y=x%y,x=tmp;
        // cout<<x<<' '<<y<<endl;
    }while(y);
    return x;
}
int func(int x,int y){
    int t=func0(x,y);
    return x*y/t;
}
signed main(){
    // cout<<func(33,88)<<endl;
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        int u=a-b;
        if(!u){
            cout<<a<<endl;
            continue;
        }
        int x,x0=-1;

        int k=b/u+1;
        x=k*u-b;

        if(u>b){
            k=u/b;
            int r=u-k*b;
            if(r%k==0) x0=r/k;
            // cout<<u<<' '<<b<<' '<<k<<' '<<r<<endl;
        }

        // cout<<a<<' '<<b<<' '<<x<<' '<<x0<<endl;
        // if(x0!=-1) cout<<func(a+x0,b+x0)<<endl;
        int ans=func(a+x,b+x);
        ans=min(ans,func(a,b));
        if(x0!=-1) ans=min(ans,func(a+x0,b+x0));
        cout<<ans<<endl;
    }
    return 0;
}