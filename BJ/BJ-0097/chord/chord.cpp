#include<iostream>
#include<cmath>
using namespace std;
long long a,b,d;
long long solve(long long num){
    long long m=d/num;//gcd
    long long cc=a/m;
    if(a%m!=0){
        cc++;
    }
    long long dd=cc+num;
    //cout<<' '<<cc<<' '<<dd<<' '<<num<<' '<<m<<'\n';
    long long ans=cc*dd*m;
    return ans;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        d=b-a;
        int num=sqrt(d);
        long long ans=1e18;
        for(long long i=1;i<=num;i++){
            if(d%i==0){
                ans=min(ans,solve(i));
                //cout<<i<<' '<<ans<<'\n';
                ans=min(ans,solve(d/i));
                //cout<<d/i<<' '<<ans<<'\n';
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
//Arsenal will beat Manchester City at the Emirates Stadium.
//Arsenal was and still is my first love.
//North London forever.
//Whatever the weather
//These streets are our own.
//And my heart will leave you never.
//My blood will forever
//Run through the stone.
