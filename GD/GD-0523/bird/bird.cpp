#include<bits/stdc++.h>
#define ll long long
#define eb emplace_back
#define fr(a,b,c) for(int a = (b);a <= (c);a ++)
using namespace std;
const int N = 5100;
const ll MOD = 1000000007;
int C,T,n,a[N],na[N];
ll p,pp[N * N],ans;
tuple<int,int,int> mv[N];
map<int,bool> mp;
void sch(int w){
  fr(i,1,n) na[i] = a[i];
  fr(op,1,w - 1){
    int l = get<0>(mv[op]),r = get<1>(mv[op]),x = get<2>(mv[op]);
    fr(i,l,r) na[i] = x;
  }
  int tmp = 0,sum = 0;
  fr(i,1,n) tmp = tmp * (n + 1) + na[i],sum += na[i];
  if(!mp[tmp]) mp[tmp] = true,ans = (ans + pp[sum]) % MOD;
  if(w > 3) return;
  if(n == 1){
    mv[w] = {1,1,1},sch(w + 1);
  }
  if(n == 2){
    mv[w] = {1,1,1},sch(w + 1);
    mv[w] = {2,2,2},sch(w + 1);
    mv[w] = {1,2,1},sch(w + 1);
    mv[w] = {1,2,2},sch(w + 1);
  }
  if(n == 3){
    mv[w] = {1,1,1},sch(w + 1);
    mv[w] = {2,2,2},sch(w + 1);
    mv[w] = {3,3,3},sch(w + 1);
    mv[w] = {1,2,1},sch(w + 1);
    mv[w] = {1,2,2},sch(w + 1);
    mv[w] = {2,3,2},sch(w + 1);
    mv[w] = {2,3,3},sch(w + 1);
    mv[w] = {1,3,1},sch(w + 1);
    mv[w] = {1,3,2},sch(w + 1);
    mv[w] = {1,3,3},sch(w + 1);
  }
}
int main(){
  freopen("bird.in","r",stdin);
  freopen("bird.out","w",stdout);
  cin.tie(0)->sync_with_stdio(0);
  cin >> C >> T;
  while(T --){
    ans = 0,mp.clear(),pp[0] = 1;
    cin >> n >> p;
    fr(i,1,n * n) pp[i] = pp[i - 1] * p % MOD;
    fr(i,1,n) cin >> a[i];
    sch(1);
    printf("%lld\n",ans);
  }
  return 0;
}