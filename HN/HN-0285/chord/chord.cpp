#include<bits/stdc++.h>
using namespace std;
const int maxn=110;
long long  a[maxn];
long long  b[maxn];
bool data[maxn];
vector<long long >ans;
int main(){
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
  int c,t;
  cin>>c>>t;
  for(int i=0;i<t;i++){
    cin>>a[i]>>b[i];
    if(abs(a[i]-b[i])==1){
        data[i]=true;
    }
  }

  for(int i=0;i<t;i++){
     if(data[i]){
        ans.push_back(a[i]*b[i]);
        continue;
     }
     if(a[i]==b[i]){
        ans.push_back(a[i]);
        continue;
     }
     int maxnum;
     if(a[i]>b[i]){
        maxnum=a[i];
     }
     else maxnum=b[i];
     for(int x=0;x<maxnum;x++){
        if(__gcd(a[i]+x,b[i]+x)!=1){
            if(a[i]+x>b[i]+x) ans.push_back(a[i]+x);
            else ans.push_back(b[i]+x);
            break;
        }
     }
  }
  for(int i=0;i<ans.size();i++){
    cout<<ans[i]<<endl;
  }
  return 0;
}
