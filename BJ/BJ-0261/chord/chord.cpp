#include<bits/stdc++.h>
using namespace std;
int c,T;
long long gcd(long long a,long long b)
{
    if(b==0)return a;
    return gcd(b,a%b);
}
long long lcm(long long a,long long b)
{
    return a*b/gcd(a,b);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        long long minn=lcm(a,b);
        for(int t=1;t*t<=a-b;t++){
            if((a-b)%t==0){
                int u=(a-b)/t,k;
                if(b%u==0){
                    k=b/u;
                }
                else k=b/u+1;
                while(gcd(t,k)!=1){
                    k++;
                }
                long long x=1ll*k*(a-b)/t-b;
                minn=min(minn,lcm(a+x,b+x));
            }
        }
        for(int tt=1;tt*tt<=a-b;tt++){
            if((a-b)%tt==0){
                int t=(a-b)/tt;
                int u=(a-b)/t,k;
                if(b%u==0){
                    k=b/u;
                }
                else k=b/u+1;
                while(gcd(t,k)!=1){
                    k++;
                }
                long long x=1ll*k*(a-b)/t-b;
                minn=min(minn,lcm(a+x,b+x));
            }
        }
        cout<<minn;
        putchar('\n');
    }
}

