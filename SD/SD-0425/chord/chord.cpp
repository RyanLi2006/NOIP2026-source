#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int a,b,ans,a1,b1;
void solve1(){
	for(int i=1;i<=1000000;i++){
		a1=a+i,b1=b+i;
		if(a1*b1>1000000) break;
		ans=min(ans,a1*b1/__gcd(a1,b1));
	}
}
void solveB(){
	int k=a-b;
	for(int i=1;i<=k;i++){
		if(a%k==0) a1=a;
		else a1=(a/k+1)*k;
		b1=a1-k;
		ans=min(ans,a1*b1/__gcd(a1,b1));
	} 
}
void solveC(){
	int k=a-b;
	if(a%k==0) a1=a;
	else a1=(a/k+1)*k;
	b1=a1-k;
	ans=min(ans,a1*b1/__gcd(a1,b1));
}
void solve0(){
	int k=a-b;
	if(k>b){
		if(k%b==0) b1=k;
		else b1=k/(k/b);
		a1=b1+k;
		ans=min(ans,a1*b1/__gcd(a1,b1));
	}
	else{
		if(b%k==0) b1=b;
		else b1=(b/k+1)*k;
		a1=b1+k;
		ans=min(ans,a1*b1/__gcd(a1,b1));
	}
}
void solve(){
	cin>>a>>b;
	if(a<b) swap(a,b);
	ans=a*b/__gcd(a,b);
	if(c<=9) solve1();
	else if(c>=10&&c<=12) ans=ans;
	else if(c>=13&&c<=15) solveB();
	else if(c>=16&&c<=18) solveC();
	else solve0();
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;while(T--) solve();
	return 0;
}
