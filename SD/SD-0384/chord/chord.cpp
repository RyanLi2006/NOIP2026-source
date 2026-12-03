#include<bits/stdc++.h>
#define int long long
#define fileIO(s) {freopen(s".in","r",stdin);freopen(s".out","w",stdout);}
using namespace std;
int _,T,a,b;
int lcm(int a,int b){
   return a*b/__gcd(a,b);
}
int up(int a,int b){
   return (a+b-1)/b;
}
signed main(){
   cin.tie(0)->sync_with_stdio(0);
   fileIO("chord");
   cin>>_>>T;
   if(_<=3){
      while(T--){
         cin>>a>>b;
         int ans=lcm(a,b);
         for(int i=0;i<=a*b;i++){
            if(lcm(a+i,b+i)<ans){
               ans=lcm(a+i,b+i);
            }
         }
         cout<<ans<<"\n";
      }
   }
   if((_>=4&&_<=9)||(_>=13&&_<=15)){
      while(T--){
         cin>>a>>b;
         if(a>b)swap(a,b);
         if(a==b){
            cout<<a<<"\n";
            continue;
         }
         if(a==1){
            cout<<b<<"\n";
            continue;
         }
         int diff=b-a;
         if(a>diff){
            int m=up(a,diff);
            b+=diff*m-a;a=diff*m;
            cout<<lcm(a,b)<<"\n";
            continue;
         }
         vector<int>q;
         for(int i=1;i<=diff;i++){
            if(diff%i==0){
               q.push_back(i);
            }
         }
         int idx=lower_bound(q.begin(),q.end(),a)-q.begin();
         int target=q[idx];
         int increase=target-a;
         a=target,b+=increase;
         cout<<lcm(a,b)<<"\n";
      }
   }
   if(_>=10&&_<=12){
      while(T--){
         cin>>a>>b;
         cout<<a*b<<"\n";
      }
   }
   if(_>=16&&_<=18){
      while(T--){
         cin>>a>>b;
         if(a>b)swap(a,b);
         if(a==b){
            cout<<a<<"\n";
            continue;
         }
         if(a==1){
            cout<<b<<"\n";
            continue;
         }
         int diff=b-a;
         int times=up(a,diff);
         b+=diff*times-a;a=diff*times;
         cout<<lcm(a,b)<<"\n";
      }
   }
} 
