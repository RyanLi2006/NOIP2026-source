#include <bits/stdc++.h>
using namespace std;
long long a[101];
long long b[101];


int main(){
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
int c,t,nums=0;
cin>>c>>t;
for(int j=1;j<=t;j++){
    cin>>a[j]>>b[j];

}
for(int i=1;i<=t;i++){
    if(a[i]-b[i]==1){
    cout<<a[i]*b[i]<<endl;nums++;
   }

   if(b[i]-a[i]==1){
    cout<<a[i]*b[i]<<endl;nums++;
}
if(b[i]==a[i]&&nums==0){
    cout<<a[i]<<endl;nums++;
}
if(b[i]%a[i]==0&&nums==0){
    cout<<b[i]<<endl;nums++;
}
if(a[i]%b[i]==0&&nums==0){
    cout<<a[i]<<endl;nums++;
}
if(a[i]>b[i]&&nums==0){
      cout<<(a[i]-b[i])*2<<endl;nums++;
}
if(a[i]<b[i]&&nums==0){

    cout<<(b[i]-a[i])*2<<endl;nums++;
}

nums=0;

}


return 0;
}
