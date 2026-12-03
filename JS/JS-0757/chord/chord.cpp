#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int mmm(int x,int y){
    while(y){
        int r=x%y;
        x=y;
        y=r;
    }
    return x;
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        int d=b-a;
        if(d==0){
            cout<<a<<'\n';
            continue;
        }
        int ans=(int)4e18;
        for(int g=1;g*g<=d;g++){
            if(d%g) continue;
            for(int k=0;k<2;k++){
                int gg=(k==0) ? g:d/g;
                int x=(gg-a%gg)%gg;
                int g2=mmm(a+x,b+x);
                int v=(a+x)/g2*(b+x);
                if(v<ans) ans=v;



            }
        }
        cout<<ans<<'\n';



    }

    return 0;

}
