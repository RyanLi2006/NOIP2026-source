#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
#define range(i,x,y) for(int i=x;i<y;++i)
#define erange(i,x,y) for(int i=x-1;i>=y;--i)

int lcm(int x,int y){
  if(!x||!y) return max(x,y);
  return x/__gcd(x,y)*y;
}

signed main(){
  ios::sync_with_stdio(false);
  cin.tie(0),cout.tie(0);
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
  int c,T;
  cin>>c>>T;
  while(T--){
    int a,b;
    cin>>a>>b;
    if(b>a){
      swap(a,b);
    }
    int t=a-b;
    if(!t){
      cout<<a<<endl;
      continue;
    }
    int ans=1e18+7,idx=0;
    if(t<=b) {
      int up=(b+t-1)/t*t;
      cout<<lcm(up,up+t)<<endl;
    }else{
      range(i,b,t+1){
        if(!(t%i)){
          cout<<lcm(i,i+t)<<endl;
          break;
        }
      }
    }
  }
  return 0;
}