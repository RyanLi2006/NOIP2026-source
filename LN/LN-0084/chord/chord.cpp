#include <bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int x,int y){
    if(y==0)return x;
    return gcd(y,x%y);
}
int mnys(int x,int y){
    if(x%y==0)return y;
    int ret=INT_MAX;
    for(int i=1;i*i<=x;i++){
        if(x%i==0){
            int j=x/i;
            if(i>=y)ret=min(ret,i);
            if(j>=y)ret=min(ret,j);
        }
    }
    return ret;
}
int c,t,a,b;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0)->sync_with_stdio(false);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        int g1=gcd(a,b);
        a/=g1,b/=g1;
        int cha=a-b;
        if(cha==1)cout<<a*b*g1<<"\n";
        else if(a%b==0)cout<<a*g1<<"\n";
        else if(b>=cha){
            //cout<<g1<<' '<<a<<' '<<b<<' '<<cha<<endl;
            a+=cha-(a%cha),b+=cha-(b%cha);
            int g=gcd(a,b);
            cout<<g*(a/g)*(b/g)*g1<<"\n";
        }
        else{
            int my=mnys(cha,b);
            a+=my-b,b=my;
            //cout<<cha<<' '<<my<<' '<<a<<' '<<b<<endl;
            int g=gcd(a,b);
            cout<<g*(a/g)*(b/g)*g1<<"\n";
        }
    }
    return 0;
}
