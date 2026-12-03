#include<bits/stdc++.h>
using namespace std;
#define fr(i,a,b) for(int i=(a);i<=(b);++i)
#define rp(i,a,b) for(int i=(a);i>=(b);--i)
typedef long long ll;
int cid,T,a,b,c;ll ans;
inline void work(int d) {
  int x=a%d,p=0;
  if(x) p=d-x;
  ans=min(ans,(a+p)*1ll*(b+p)/d);
  return ;
}
inline void work() {
  scanf("%d%d",&a,&b);ans=a*1ll*b/__gcd(a,b);
  if(a>b) swap(a,b);
  if(a==b) return printf("%d\n",a),void();
  c=b-a;
  for(int i=1;i*i<=c;++i) if(c%i==0) work(i),work(c/i);
  printf("%lld\n",ans);
  return ;
}
int main() {
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
  scanf("%d%d",&cid,&T);
  while(T--) work();
  return 0;
}