#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=LONG_LONG_MAX/3;
int GcD(int a,int b){
	if(a==0||b==0) return 0;
	int c;
	while(1){
		c=a%b; if(c==0) return b;
		a=b; b=c;
	}
}
int LcM(int a,int b){
	return a*b/GcD(a,b);
}
int cid;
int A,B,ans;
void chkGuGa(int x,int w){
	int h=x/w;
	int a=(A+w-1)/w;
	ans=min(ans,LcM(a*w,a*w+x));
}
void solve(){
	cin>>A>>B;
	if(B<A) swap(A,B);
	int x=B-A; ans=LcM(A,B);
	for(int i=1;i*i<=x;i++){
		if(x%i!=0) continue;
		chkGuGa(x,i); chkGuGa(x,x/i);
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>cid;
	int T; cin>>T;
	while(T--) solve();
	return 0;
}
