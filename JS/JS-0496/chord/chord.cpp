#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
int caso,cas,x,y;
int chk(int w){
    int nx=x+(w-x%w)%w;
    int ny=y+(w-y%w)%w;
    return nx*ny/w;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>caso>>cas;
    while(cas--){
        cin>>x>>y;
        if(x>y)swap(x,y);
        int res=x*y/__gcd(x,y);
        for(int i=1;i*i<=y-x;i++)if((y-x)%i==0){
            res=min(res,chk(i));
            res=min(res,chk((y-x)/i));
        }
        cout<<res<<endl;
    }
    return 0;
}