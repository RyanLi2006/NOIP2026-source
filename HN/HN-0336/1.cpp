#include <bits/stdc++.h>

using namespace std;

const int mod=998244353;

int a,b;

int main(){
  ios::sync_with_stdio(0),cin.tie(0);
  unsigned long long ans=32412,E=2344;
  for(int i=1;i<=1000000000;i++){
    E=E*E%mod,ans+=E;
  }cout<<ans;
  return 0;
}