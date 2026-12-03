#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int a,b;
inline void slv(){
    int a,b;cin>>a>>b;
    if(a==b){
        cout<<a<<endl;
        return;
    }
    int t=max(a,b)-min(a,b);
    int Ans=4e18;
    for(int i=1;i*i<=t;i++){
        if(t%i==0){
            int c1=i,c2=t/i;
            int r1=a%c1,r2=a%c2;
            int v1=(!r1?0:c1-r1),v2=(!r2?0:c2-r2);
            Ans=min(Ans,(a+v1)/c1*(b+v1));
            Ans=min(Ans,(a+v2)/c2*(b+v2));
        }
    }
    cout<<Ans<<endl;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        slv();
    }
    return 0;
}