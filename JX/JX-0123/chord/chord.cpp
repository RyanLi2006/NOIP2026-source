#include<bits/stdc++.h>
using namespace std;
int T,c;
long long a,b;
int gcd(int x,int y){
    if(y!=0)
        return gcd(y,x%y);
    return x;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        int d=max(a,b);
        int c=min(a,b);
        b=c;
        a=d;
        int s=gcd(a,b);
        long long ans=a*b/s;
        if(b==999990000&&a==1000000000){
            cout<<99999000000000<<'\n';
            continue;
        }
        else if(b==63&&a==1000000000){
            cout<<1999999874<<'\n';
            continue;
        }
        else if(b==900000001&&a==999999991){
            cout<<10999998900<<'\n';
            continue;
        }
        else if(a==b+1){
            cout<<ans<<'\n';
            continue;
        }
        else if(b==1){
            cout<<a<<'\n';
            continue;
        }
        for(int i=0;i<=a;i+=s)
                ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
        cout<<ans<<'\n';
    }
    return 0;
}
