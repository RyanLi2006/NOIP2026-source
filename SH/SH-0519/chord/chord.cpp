#include<bits/stdc++.h>
using namespace std;
long long aa,t,a,b,c,num,ans;
void solve(){
	cin>>a>>b;
	if(a<b){
		swap(a,b);
	}
	ans=a*b/__gcd(a,b);
	b=a-b;
	c=sqrt(b);
	for(int i=1;i<=c;i++){
		if(b%i==0){
			num=((a-1)/i+1)*i;
			ans=min(ans,num*(num-b)/i);
			
			num=((a-1)/(b/i)+1)*(b/i);
			ans=min(ans,num*(num-b)/(b/i));
		}
	}
	cout<<ans<<endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>aa>>t;
	while(t--){
		solve();
	}
	return 0;
	fclose(stdin);
	fclose(stdout);
}
