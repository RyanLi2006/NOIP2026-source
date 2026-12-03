#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
#define range(i,x,y) for(int i=x;i<y;++i)
#define erange(i,x,y) for(int i=x-1;i>=y;--i)
#define PII pair<int,int>

signed main(){
  ios::sync_with_stdio(false);
  cin.tie(0),cout.tie(0);
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
  int c,T;
  cin>>c>>T;
  while(T--){
    int n,q;
    cin>>n>>q;
    set<PII> s;
    vector<int> t(n);
    range(i,0,n){
      cin>>t[i];
    }
    range(i,0,n){
      int x;
      cin>>x;
      s.emplace(x,t[i]);
    }
    while(q--){
      int b,y,r;
      cin>>b>>y>>r;
      set<PII> a=s;
      bool dir=1;
      while(r){
        if(dir){
          auto nxt=a.upper_bound({y,(int)1e18+1});
          if(nxt==a.end()){
            break;
          }
          if(nxt->first-y<=r){
            r-=nxt->first-y;
            y=nxt->first;
            if(nxt->second<=b){
              b+=nxt->second;
              a.erase(nxt);
            } else {
              dir=false;
            }
          } else {
            break;
          }
        } else {
          auto nxt=a.lower_bound({y,0});
          if(nxt==a.begin()){
            break;
          } else {
            nxt=prev(nxt);
          }
          if(y-nxt->first<=r){
            r-=y-nxt->first;
            y=nxt->first;
            if(nxt->second<=b){
              b+=nxt->second;
              a.erase(nxt);
            } else {
              dir=true;
            }
          } else {
            break;
          }
        }
      }
      cout<<b<<' ';
    }
    cout<<endl;
  }
  return 0;
}