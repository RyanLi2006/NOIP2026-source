#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gbs(long long n,long long m){
    long long x=1;
    long long b=n,d=m;
    for(int i=2;i<=max(b,d);i++){
        while(n%i==0&&m%i==0){
            n=n/i;
            m=m/i;
            x=x*i;
            //cout<<x<<' '<<i<<endl;
        }
    }
    return n*m*x ;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    //cout<<gbs(c,t);
    while(t--){
        cin>>a>>b;
        long long ch=abs(a-b);
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(c>=10&&c<=12){
            cout<<a*b<<endl;
            continue;
        }
        if(c>=16&&c<=18){
           long long x=gbs((ch-a%ch),(ch-b%ch));
            //cout<<ch<<' '<<a<<' '<<b<<' '<<(ch-a%ch)<<' '<<(ch-a%ch)<<' '<<x<<endl;
           cout<<gbs(a+x,b+x)<<endl;
           continue;
        }
        long long mi=gbs(a,b);
        for(int x=1;x<=max(a,b);x++){
            mi=min(gbs(a+x,b+x),mi);
        }
        cout<<mi<<endl;
    }
return 0;
}
