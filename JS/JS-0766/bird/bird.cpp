#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
#define range(i,x,y) for(int i=x;i<y;++i)
#define erange(i,x,y) for(int i=x-1;i>=y;--i)

const int MOD=1e9+7;

signed main(){
  ios::sync_with_stdio(false);
  cin.tie(0),cout.tie(0);
  freopen("bird.in","r",stdin);
  freopen("bird.out","w",stdout);
  int c,T;
  cin>>c>>T;
  while(T--){
    int n,p;
    cin>>n>>p;
    vector<int> a(n);
    int mul=1;
    range(i,0,n){
      cin>>a[i];
      mul*=9+(!a[i]);
      mul%=MOD;
    }
    cout<<mul<<endl;
  }
  return 0;
}