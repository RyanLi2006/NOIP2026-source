#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
    if(b==0){
        return a;
    }else{
        return gcd(b,a%b);
    }
}
int c,t;
int main(){
    ios_base::sync_with_stdio(0);cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        long long n=gcd(a,b);
        if(n==a||n==b){
        	cout<<a*b/n;
        	if(t>0){
        		cout<<'\n';
			} 
        	continue;
		}
		if(a-b==1||b-a==1){
			cout<<a*b;
			if(t>0){
        		cout<<'\n';
			} 
			continue;
		}
		a/=n,b/=n;
        long long ans=0x3f3f3f3f3f3f3f3f;
        if(a%2==0||b%2==0){
        	ans=a*b;
		}else{
        	for(long long i=1;i<=abs(a-b);i+=2){
       	    	long long m=(a+i)*(b+i)/gcd(a+i,b+i);
        	    ans=min(ans,m);
        	}
    	}
        cout<<ans*n;
        if(t>0){
        	cout<<'\n';
		} 
    }
    return 0;
}
