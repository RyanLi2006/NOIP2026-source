#include<bits/stdc++.h>
#define ll long long
#define eb emplace_back
#define fr(a,b,c) for(int a = (b);a <= (c);a ++)
using namespace std;
const int P = 100000;
int C,T,a,b,tmp,cntp,cnt,us[P];
ll ans;
bool inp[P];
vector<int> pr;
vector<pair<int,int>> fct;
void sch(int w){
  if(w > cnt){
    ll tmp = 1;
    fr(i,1,cnt){
      fr(j,0,us[i]){
        if(tmp > ans / fct[i].first) return;
        tmp *= fct[i].first;
      }
    }    
    ll x = tmp - a % tmp;
    ll na = a + x,nb = b + x;
    if(na / __gcd(na,nb) > ans / nb) return;
    ans = na / __gcd(na,nb) * nb;
    return;
  }
  fr(i,0,fct[w].second){
    us[w] = i;
    sch(w + 1);
  }
}
int main(){
  fr(i,2,P - 1){
    if(!inp[i]) pr.eb(i);
    for(auto j : pr){
      if(i * j >= P) break;
      inp[i * j] = true;
      if(i % j == 0) break;
    }
  }
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
  cin.tie(0)->sync_with_stdio(0);
  cin >> C >> T;
  while(T --){
    cnt = 0,fct.clear(),fct.eb(0,0);
    cin >> a >> b;
    if(a == b){printf("%d\n",a);continue;}
    if(a > b) swap(a,b);
    tmp = b - a,ans = 1ll * a * b / __gcd(a,b);
    for(auto p : pr){
      if(tmp % p == 0){
        cnt ++,fct.eb(p,0);
        while(tmp % p == 0) fct[cnt].second ++,tmp /= p;
      }
    }
    if(tmp > 1) cnt ++,fct.eb(tmp,1);
    sch(1);
    printf("%lld\n",ans);
  }
  return 0;
}
/*
done
09:12
*/