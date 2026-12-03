#include<bits/stdc++.h>
using namespace std;
#define int long long
int f(int a,int b){return (b==0?a:f(b,a%b));}
void solve(){
	int a,b;
	cin>>a>>b;
	if(a>b)swap(a,b);
	int res=b-a;
	if(res==0){
		cout<<a<<'\n';
		return;
	}
	int ans=1e18;
	if(a>=res)ans=a/res*res+res*(a%res!=0);
	else{
		for(int i=1;i*i<=res;i++){
			if(res%i)continue;
			if(a<=i)ans=min(ans,i);
			else if(a<=res/i)ans=min(ans,res/i);
		}
	}
	cout<<(b+ans-a)*ans/f(b+ans-a,ans)<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
}
