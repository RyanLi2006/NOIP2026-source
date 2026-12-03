#include<bits/stdc++.h>
using namespace std;
long long a,b,c;
unsigned long long ans;
void chg(long long i){
	unsigned long long tmp=(ceil(1.0*a/i)*i*1ll)*(ceil(1.0*a/i)*i+c)/i;
	ans=min(ans,tmp);
}
int main(){
	int ct,t;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>ct>>t;
	while(t--){
		ans=0;
		ans--;
//		cout<<ans<<"NX\n";
		cin>>a>>b;
		if(a>b) swap(a,b);
		c=abs(a-b);
		if(c==0){
			cout<<a<<"\n";
			continue;
		}
		for(long long i=1;i*i<=c;i++){
			if(c%i==0){
				chg(i);
				chg(c/i);
//				ans=min(ans,(ceil(1.0*a/i)*i)*(ceil(1.0*a/i)*i+c)/i);
			}
		}
		cout<<ans<<"\n";
	}
	
	
	return 0;
} 
