#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pir pair<int,int>
const int N=2e5;
ll a,b,c,x;
ll ans=0;
void dyr(){
	int _,__;
	cin>>__>>_;
	while(_--){
		ans=1e18;
		cin>>a>>b;
		if(a>b) swap(a,b);
		c=b-a;
		if(c==0){
			cout<<a<<endl;
			continue;
		}
		for(ll i=1;i*i<=c;i++){
			int d=i;
			if(c%d==0){
				//d=i
				x=ceil(a*1.0/d)*d-a;
				ans=min(ans,(a+x)/d*(a+x)+(a+x)*(c/d));
//				printf("%d:%d,%d,%d\n",d,a+x,b+x,(a+x)/d*(a+x)+(a+x)*(c/d));
				
				//d=c/i
				d=c/i;
				x=ceil(a*1.0/d)*d-a;
				ans=min(ans,(a+x)/d*(a+x)+(a+x)*(c/d));
//				printf("%d:%d,%d,%d\n",d,a+x,b+x,(a+x)/d*(a+x)+(a+x)*(c/d));
			}
		}
		cout<<ans<<endl;
	}
	return ;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	dyr();
	return 0;
} 
