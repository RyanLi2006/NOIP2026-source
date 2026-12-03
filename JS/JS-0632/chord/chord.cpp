#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int a,b,c,t;
int get(int x,int y){
	if(x%y==0) return x/y;
	else return x/y+1;
}
void solve(){
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(a%b==0){
		cout<<a<<'\n';
		return ;
	}
	int x=a-b,ans=1e18;
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			int k=x/i;
			int q2=get(b,i),q1=q2+k;
			ans=min(ans,q1*q2*i);
			int j=x/i,kk=x/j;
			int qq2=get(b,j),qq1=qq2+kk;
			ans=min(ans,qq1*qq2*j);
		}
	}
	cout<<ans<<'\n';
} 
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
