#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int lcm(int a,int b){return a/gcd(a,b)*b;}
void work(){
	int a,b;
	cin>>a>>b;
	if(a>b)swap(a,b);
	int d=b-a,ans=lcm(a,b);
	for(int i=1;i*i<=d;i++){
		if(d%i==0){
			int p=i;
			int x=(b+p-1)/p*p-b;
			ans=min(ans,lcm(a+x,b+x));
			if(d/i!=i){
				p=d/i;
				x=(b+p-1)/p*p-b;
				ans=min(ans,lcm(a+x,b+x));
			}
			
		}
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int C,T;
	cin>>C>>T;
	while(T--)work();
	return 0;
} 
