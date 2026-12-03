#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b,k,f;
ll ans,cnt;
int x;
ll gcd(ll c,ll d){
    if(c!=0){
            gcd(d,c%d);
    }
    else{return c;}
}
int main(){
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
  cin>>c>>t;
  for(int i=1;i<=t;i++){
        cin>>a>>b;
        if(a==b)cout<<a<<endl;
        if(a>b&&(a-b)==1){
                ans=a*b;
                cout<<ans<<endl;
  }
        if(a<b&&(b-a)==1){
                ans=a*b;
                cout<<ans<<endl;
  }
        else{
                k=gcd(a,b);
                if(a<b)f=b*k;
                else{f=a*k;}
                for(x=0;x<f;x++){
                    cnt=gcd(a+x,b+x);
                    if(a<b){
                        ans=min(ans,a*cnt);
                    }
                    else{
                        ans=min(ans,b*cnt);
            }
    }
                cout<<ans<<endl;
  }

  return 0;
}
}
