#include<bits/stdc++.h>
using namespace std;
int c,t;
long long gcd(long long x,long long y){
	if(x<y){
		swap(x,y);
	}
    if(y==0){
        return x;
    }return gcd(y,x%y);
}
long long lcm(long long x,long long y){
	return x*y/gcd(x,y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    //cout<<gcd(4,6);
    //cout<<lcm(5+1,11+1);/*
    cin>>c>>t;
    while(t--){
        long long a,b,ans=INT_MAX;
        cin>>a>>b;
        if(abs(a-b)==1){
        	ans=a*b;
		}
        else{
        	for(long long i=0;i<=1e5*1ll;i++){
        		ans=min(ans,lcm(a+i,b+i));
       		 	//cout<<ans<<endl;
			}
		}
		cout<<ans<<endl;
    }
    return 0;
}
