#include<iostream>
using namespace std;
long long gcd(long long x,long long y){
	while(x!=0&&y!=0){
		if(x<y)swap(x,y);
//		cout<<x<<' '<<y<<endl;
		x=x%y;
		if(x==1||y==1){
			x=1,y=1;
			break;
		}
	}
	return max(x,y);
}
long long l(long long x,long long y){
	long long g=gcd(x,y);
	return x*y/g;
}
void solve(){
	long long a,b;
	cin>>a>>b;
	if(a<b)swap(a,b);
	long long ans=l(a,b);
	for(long long i=1;i<=a-b;i++){
		if((a-b)%i==0&&a-((long long)a/i+1)*i==b-((long long)b/i+1)*i){
			long long lar=l(((long long)a/i+1)*i,((long long)b/i+1)*i);
			if(lar<ans){
//				cout<<i<<endl;
				ans=min(ans,lar);
			}
			
		}
	}
	cout<<ans<<endl;
}
int main(){
	freopen("chord.in ","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
}
