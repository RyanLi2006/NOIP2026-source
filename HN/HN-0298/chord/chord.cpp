#include<bits/stdc++.h>
using namespace std;
const int N=1e8+10;
int c,t;
long long a,b,ans[N],n,m;
int main(){
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
cin>>c>>t;
for(int i=1;i<=t;i++){
    cin>>a>>b;
    if(a<b){
        m=a;
        a=b;
        b=m;
    }
    if((a/(a-b)-b/(a-b))==1){
        ans[i]=a*(b/(a-b));
        continue;
    }
    while(!((a+n)%(b+n)==0)){
        n++;
    }
    ans[i]=a+n;
    n=0;
}
for(int i=1;i<=t;i++){
    cout<<ans[i]<<"\n";
}
return 0;
}
