#include <bits/stdc++.h>

using namespace std;

int n;
string s;

int main(){
  // ios::sync_with_stdio(0),cin.tie(0);
  cin>>s>>n;
  system(("g++ "+s+".cpp -o "+s+" -O2 -std=c++14 -Wall -fsanitize=address,leak,undefined").c_str());
  for(int i=1;i<=n;i++){
    system(("mv "+s+to_string(i)+".in "+s+".in -b").c_str());
    system(("time ./"+s).c_str());
    system(("mv "+s+".in "+s+to_string(i)+".in -b").c_str());
    if(system(("diff "+s+".out "+s+to_string(i)+".ans -Bb").c_str())){
      cout<<"WA on "<<i,exit(0);
    }
  }
  cout<<"All Correct";
  return 0;
}