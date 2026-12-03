#include<bits/stdc++.h>
#define I return
#define AK 0
#define IOI ;
using namespace std;
long long t,n,m,k,a,b,C,ans,num[1234567],cnt;
long long gcddd(long long a,long long b){
	if(b==0)return a;
	return gcddd(b,a%b);
}
long long lcmmm(long long a,long long b){
	return a/gcddd(a,b)*b;
}
long long solve(long long a,long long b,long long x){
	if(b%x!=0)b-=b%x,b+=x;
	if(a%x!=0)a-=a%x,a+=x;
	return lcmmm(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> C >> t;
	while(t--){
		cin >> a >> b;
		if(a>b)k=a,a=b,b=k;
		if(a==b)cout<<a<<'\n';
		else { 
			k=b-a,ans=1e18,cnt=0;
			for(int i=1;i*i<=k;i++){
				if(k%i==0){
					num[++cnt]=i;
					if(i%i!=k)num[++cnt]=k/i;
				}
			}
			for(int i=1;i<=cnt;i++)ans=min(ans,solve(a,b,num[i]));
			cout<<ans<<endl;
		}
	}
	return 0;
} 
