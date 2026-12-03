#include<bits/stdc++.h>
using namespace std;
#define int long long

int Gcd(int a,int b){
    while(a%b!=0){
        int c=a%b;
        a=b;b=c;
    }
    return b;
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int x,y;
        cin>>x>>y;
        if(y<x) swap(x,y);
        if(x==y||y%x==0){
            cout<<y<<'\n';continue;
        }
        int d=y-x,ans=x/Gcd(x,y)*y;
        if(d==1){
            cout<<x*y<<'\n';continue;
        }
        if(d>x){
            for(int i=1;i*i<=d;i++){
                if(i>x&&d%i==0){
                    int lcm=i/Gcd(i,i-x+y)*(i-x+y);
                    ans=lcm;break;
                }
                if(d/i>x&&d%i==0){
                    int lcm=(d/i)/Gcd((d/i),(d/i)-x+y)*((d/i)-x+y);
                    ans=min(ans,lcm);
                }
            }
        }
        else{
            int f=x/d;
            int i=(f+1)*d;
            int lcm=i/Gcd(i,i-x+y)*(i-x+y);
            ans=min(lcm,ans);
        }
        //int l=1,r=1e9,ans=x*y;
        //while(l<=r){
            //int mid=(l+r)>>1;
            //if(mid-x==mid+d-y){
                //r=mid;
                //ans=mid;
            //}
            //else if(mid)
        //}
        cout<<ans<<'\n';
    }
    return 0;
}
