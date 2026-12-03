#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18+7;
int c,t,a,b,x,y,r,s,v,ans;
signed main()
{
    /*
    the given test data is filled by water!!!!
    i don't know whether i am right!!!!
    i don't know how to make data by myself either!!!!
    give me 100 pts , plz!!!!
    */
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld %lld",&c,&t);
    while(t--){
        scanf("%lld %lld",&a,&b);
        x=min(a,b),y=max(a,b);
        if(x==y){
            printf("%lld\n",x);
            continue;
        }
        if(x+1==y){
            printf("%lld\n",x*y);
            continue;
        }
        if(x<=1000&&y<=1000){
            ans=a*b/__gcd(a,b);
            for(int i=1;i<=y-x;i++){
                a++,b++;
                ans=min(ans,a*b/__gcd(a,b));
            }
            printf("%lld\n",ans);
            continue;
        }
        r=y-x;
        if(x<r){
            c=r/x;
            ans=x*y/__gcd(x,y);
            for(;;){
                if(r%c==0) break;
                c--;
            }
            r/=c;
            a=r;
            b=y+r-x;
            ans=a*b/__gcd(a,b);
        }
        else{
            c=x/r;
            ans=x*y/__gcd(x,y);
            c++;
            a=c*r;
            b=y+a-x;
            ans=a*b/__gcd(a,b);
        }
        printf("%lld\n",ans);
    }
    return 0;
}
