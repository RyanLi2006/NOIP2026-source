#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,C;
void solve(){
	cin>>a>>b;
	if(a==b){cout<<a<<'\n';return;}
	if(b<a)swap(a,b);//²»·ÁÉèa<b
	if(b-a==1){int q=a*b;cout<<q<<'\n';return;}
				
	int d=__gcd(a,b);
	int delta=b-a;
	int res=2e18;
	
	if(1<=C&&C<=15){
		for(int i=0;i<=10010;i++){
			int f=(a+i)*(b+i)/__gcd(a+i,b+i);
			res=min(res,f);
		}
		cout<<res<<"\n";
		return;
	}
	if(16<=C&&C<=18){
		int L=(a+delta-1)/delta;
		res=L*(L+1)*delta;
		cout<<res<<"\n";
		return;
	}
	if(19<=C&&C<=20){
		
		for(int i=1;i*i<=delta;i++){
			if(delta%i==0){
				int v=i,u=delta/i;
			//	cout<<u<<" "<<v<<"\n";
				int k=(b)/delta;
				int tmp=(k+v)*k*u;
				res=min(res,tmp);
			}
		}
		cout<<res<<"\n";
		return;
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);	cin.tie(0);cout.tie(0);
	int T;cin>>C>>T;
	while(T--)solve();
} 

