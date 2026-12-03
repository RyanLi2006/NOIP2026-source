#include<bits/stdc++.h>
using namespace std;
using u64=unsigned long long;

int main(){
  u64 x=1,y=0;
  for(int i=1;i<=1000000000;++i){
    x*=i,y+=x;
  }
  cout<<y<<endl;
  return 0;
}