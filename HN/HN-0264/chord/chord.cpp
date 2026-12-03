#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,a,b,c,d,num,ans;
int gcd(int x,int y){
    if(x==0) return y;
    else if(y==0) return x;
    gcd(y,x%y);
}
int dis(int x,int y)
{
    return x*y/gcd(x,y);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>m>>n;
    for(int i=1;i<=n;++i){
        cin>>a>>b;
        if(a>b){
            d=a,a=b,b=d;
        }
        ans=dis(a,b);
        if(b%a==0){
            cout<<b<<'\n';
            continue ;
        }
        c=b-a;

        if(c>a){
            if(c%2==0) c/=c/a;
            num=c-a;
            ans=dis(a+num,b+num);
        }
        else {
            if(a%c==0) c=c*a/c;
            else c=c*(a/c+1);
            num=c-a;
            ans=dis(a+num,b+num);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
