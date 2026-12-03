#include<bits/stdc++.h>
using namespace std;
int c,t;
const long long N=1e18;
long long a,b,ans=N;
long long bei(long long n,long long m){
    long long x=n*m/__gcd(n,m);
    return x;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        long long x,y;
        cin>>x>>y;
        a=min(x,y);
        b=max(x,y);
        long long cha=b-a;
        if(cha==1) ans=a*b;
        else{
            if(b%a==0) ans=b;
            else{
                if(cha>a){
                    for(long long i=1;i<=cha;i++){
                        long long na=a+i,nb=b+i;
                        if(nb%na==0){
                            ans=nb;
                            break;
                        }
                    }
                }
                else{
                    for(long long i=0;i<=cha;i++){
                        long long na=a+i,nb=b+i;
                        ans=min(bei(na,nb),ans);
                    }
                }
            }
        }
        cout<<ans<<endl;
        ans=N;
    }
    return 0;
}
