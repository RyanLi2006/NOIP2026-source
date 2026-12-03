#include<bits/stdc++.h>
using namespace std;
long long gcd(long long x,long long y){
long long ans=x%y;
if(ans==0)return y;
return gcd(y,ans);
}
long long a,minn,c,t;
int main(){
//freopen("chord.in","r",stdin);
//freopen("chord.out","w",stdout);
cin>>c>>t;
while(t--){
	minn=1e18;
	long long x,y;
	cin>>x>>y;
for(int i=0;i<=abs(x-y);i++){
	long long res=gcd(x,y);
	a=res*(x/res)*(y/res);
    //cout<<res<<" "<<a<<":"<<i<<endl;
    if(minn<max(x,y))break;
    minn=min(minn,a);
    x++,y++;
}
cout<<minn<<endl;
}
return 0;
}
