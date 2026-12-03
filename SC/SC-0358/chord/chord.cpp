#include<iostream>
#include<algorithm>
#define ll long long
#define INF 2147483647
#define AFO cin.tie(nullptr)->sync_with_stdio(0);
using namespace std;
int dbgcnt;
int c,t,a,b;
ll ans;
int gcd(int a,int b) {return b==0?a:gcd(b,a%b);}
ll lcm(int a,int b) {return ((ll)a*b)/gcd(a,b);}
void dbg(){cout<<"Debug Point "<<++dbgcnt<<"\n";}
int main(){
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
  AFO 
  cin>>c>>t;
  while(t--){
    cin>>a>>b;
    int c=a<b?b-a:a-b;
    ans=(ll)a*b;
    if(!c){
      cout<<a<<'\n';
      continue;
    }
    for(int i=0;i<c;++i)
      ans=min(ans,lcm(a+i,b+i));
    cout<<ans<<'\n';
  }
  return 0;
}