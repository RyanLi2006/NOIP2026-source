#include<bits/stdc++.h>
using namespace std;
long long a,b;
long long gcd(long long a,long long b){
    if(b==0){
        return a;
    }
    return gcd(b,a%b);
}
inline long long lcm(long long a,long long b){
    return a/gcd(a,b)*b;
}
inline long long getans(long long a,long long b){
    if(a<b)swap(a,b);
    long long c=a-b;
    if(c==0){
        return a;
    }
    long long ans=LONG_LONG_MAX;
    for(long long j=1;j*j<=c;j++){
        if(c%j==0){
            long long k=(j-a%j)%j+a;
            long long g=(j-b%j)%j+b;
            ans=min(ans,lcm(k,g));
			long long p=c/j;
			k=(p-a%p)%p+a;
			g=(p-b%p)%p+b;
			ans=min(ans,lcm(k,g));
			
        }
    }
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long t,c;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		cout<<getans(a,b)<<'\n';
	}
}