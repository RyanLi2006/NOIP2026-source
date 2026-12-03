#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,n,a,b,p[100005],o,INF=1e9;
bool q[100005];
void ycl(){
    for(int i=2;i<=sqrt(INF);i++){
        if(q[i]==0){
            o++;
            p[o]=i;
        }
        for(int j=2;j<=sqrt(INF)/i;j++) q[j*i]=1;
    }
}
ll zfz(ll x,ll y){
     int u=1;
     while(x>0){
        while(p[u]!=0&&x%p[u]!=0){
            u++;
        }
        if(p[u]==0) return x;
        ll h=x;
        x/=p[u];
        if(x<y) return h;
     }
}
int main(){
   freopen("chord.in","r",stdin);
   freopen("chord.out","w",stdout);
   cin>>c>>n;
   ycl();
   while(n--){
       cin>>a>>b;
       if(a<b) swap(a,b);
       ll t=a-b;
       if(a%b==0) cout<<a<<endl;
       else if(t>b){
          ll w=zfz(t,b);
          cout<<w+t<<endl;
       }
       else if(t==b||t==0){
          cout<<a<<endl;
       }
       else if(t<b&&t!=1){
          ll w;
          if(b%t==0) w=b/t;
          else w=b/t+1;
          ll r=w*t;
          cout<<(w+1)*r<<endl;
       }
       else if(t==1){
          cout<<a*b<<endl;
       }
   }
   return 0;
}
