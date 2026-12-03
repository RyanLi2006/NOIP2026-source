#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,c,T;
int cal(int x,int y){
    return x/__gcd(x,y)*y;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        int ans=cal(a,b),d=a-b;
        if(a==b) {
            cout<<a<<"\n";
            continue;
        }
        if(b>d){
            int k=(b+d-1)/d*d;
            cout<<cal(a+k-b,k)<<"\n";
            continue;
        }
        // for(int i=0;i<=a-b;i++)
        //     ans=min(ans,(a+i)/__gcd(a-b,b+i)*(b+i));
        for(int i=1;i*i<=d;i++){
            if(d%i==0){
                int k1=i,k2=d/i;
                if(k1>=b) ans=min(ans,cal(a+k1-b,k1));
                if(k2>=b) ans=min(ans,cal(a+k2-b,k2));
            }
        }
        cout<<ans<<"\n"; 
    }
    return 0;
}