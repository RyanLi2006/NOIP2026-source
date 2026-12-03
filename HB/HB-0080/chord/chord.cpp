#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(c<=9 || (c>=13 && c<=15)){
            long long mini=1e18+5;
            for(int i=0;i<abs(b-a);i++){
                long long x=(a+i)*((b+i)/__gcd(a+i,b+i));
                mini=min(mini,x);
            }
            cout<<mini<<'\n';
            continue;
        }
        else if(c<=12){
            long long x=a*(b/__gcd(a,b));
            cout<<x<<'\n';
            continue;
        }
        else if(c<=18){
            long long x=abs(a-b);
            long long a1=a/x+1,b1=b/x+1;
            if(a%x==0){
                a1--,b1--; 
            }
            cout<<a1*(b1/__gcd(a1,b1))*x<<'\n';
        }
    }
}
/*qian ji ge dian ke yi kao lv bao li
  A:if(__gcd(a,b)==1) cout<<a*b;
  zui xiao gong bei shu=a*b/__gcd(a,b)
  ze x<=abs(b-a)
  mang cai hou mian shi zhi shu shai,dan shi bu guan le
*/