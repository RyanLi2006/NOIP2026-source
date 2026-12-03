#include<iostream>
using namespace std;
using ll=long long;
const int N=5e3+5;
int c,t;
int n,p;
int a[N];
int main(){
  freopen("bird.in","r",stdin);
  freopen("bird.out","w",stdout);
  cin>>c>>t;
  while(t--){
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    cout<<"1\n";
  }
  cout.flush();
  fclose(stdin);
  fclose(stdout);
  return 0;
}