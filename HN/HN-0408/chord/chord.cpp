#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b;
int gcd(int x,int y){
  return (y?gcd(y,x%y):x);
}
signed main(){
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
  ios::sync_with_stdio(false);
  cin.tie(0);cout.tie(0);
  cin>>c>>t;
  while(t--){
    cin>>a>>b;
    if(a==b){
      cout<<a<<"\n";
      continue;
    }
    vector<int> v;
    int x=abs(a-b);
    for(int i=1;i*i<=x;i++){
      if(x%i==0){
        v.push_back(i);
        if(i*i!=x)v.push_back(x/i);
      }
    }
    sort(v.begin(),v.end());
    int ans=5e18;
    for(int i=0;i<v.size();i++){
      int w=(v[i]-a%v[i])%v[i];
      ans=min(ans,(a+w)*(b+w)/gcd(a+w,b+w));
    }cout<<ans<<"\n";
  }
  return 0;
}
/*
han yu da duel zhi qi hao
chang chang 0 ti gong xian shao
kai chang zuo E tiao bu chu
bie ren huan ti na mei zhao

han yu ai da san jiao zhou
hua guang ji xu shi lian chou
shi chou wei zhong da bao di
shou ji fan dao bei ren shou
*/
