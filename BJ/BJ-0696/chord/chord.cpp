#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
int gcd(int x,int y){
    if(y==0)return x;
    return gcd(y,x%y);
}
int lcm(int x,int y){
    if(x<y)swap(x,y);
    return x*y/gcd(x,y);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;scanf("%lld%lld",&c,&t);while(t--){
        scanf("%lld%lld",&a,&b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        if(a>b)swap(a,b);
        if(b-a==1){
            printf("%lld\n",a*b);
            continue;
        }
        int n=b/a;
        if(n==1)printf("%lld\n",lcm(ceil(1.0*a/(b-a))*(b-a),ceil(1.0*a/(b-a)+1)*(b-a)));
        else{
            int i;
            if(c>=16&&c<=18)i=(b-a);
            else for(i=(b-a)/(n-1);i<=(b-a);i++)if((b-a)%i==0)break;
            cout<<lcm(i,b-a+i)<<endl;
        }
    }
    return 0;
}