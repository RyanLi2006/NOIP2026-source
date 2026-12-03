#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18;
int a,b,x,ans;
void chk(int g,int v){
	int x=(a-1)/g+1,y=(b-1)/g+1;
	if(y<=x+v)y=x+v;
	if(x<=y-v)x=y-v;
	ans=min(ans,g*x*y);
}
void sol(){
	cin>>a>>b;ans=inf;
	if(a==b)ans=b;
	if(a>b)swap(a,b);
	x=b-a;
	for(int i=1;i*i<=x;i++)
		if(x%i==0)chk(i,x/i),chk(x/i,i);
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T;cin>>T>>T;while(T--)sol(); 
	return 0; 
} 
