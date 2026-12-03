#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int ans=LONG_MAX;
int gcd(int x,int y){
    if(y==0) return x;
    return gcd(y,x%y);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int x,y;
        cin>>x>>y;
        if(x<y) swap(x,y);
        if(x==y){
            cout<<x<<endl;
            continue;
        }
        int z=x-y;
        //cout<<z<<endl;
        for(int i=1;(i*i)<=z;i++){
            if(z%i!=0) continue;
            int tmp1=x/i;
            int tmp2=y/i;
            if(x%i!=0) tmp1++;
            if(y%i!=0) tmp2++;
            ans=min(tmp1*tmp2/gcd(tmp1,tmp2)*i,ans);
            int j=z/i;
            tmp1=x/j;
            tmp2=y/j;
            if(x%j!=0) tmp1++;
            if(y%j!=0) tmp2++;
            ans=min(ans,tmp1*tmp2/gcd(tmp1,tmp2)*j);
        }
        cout<<ans<<endl;
        ans=LONG_MAX;
    }
    return 0;
}
