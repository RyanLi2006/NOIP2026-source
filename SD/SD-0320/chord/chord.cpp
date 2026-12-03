#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,x;
int br,r;
int l[100007],tot;
int mak(int br,int r){
	if(br%r==0)return 0;
	else return r*(br/r+1)-br;
}
int gcd(int a,int b){
	if(a==b)return a;
	if(b==0)return a;
	return gcd(b,a%b);
}
int lcm(int a,int b){
	return a*b/gcd(a,b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){cout<<a<<endl;continue;}
		if(a<b)swap(a,b);
		r=a-b;
		br=b;
		tot=0;
		for(int i=1;i*i<=r;i++){
			if(i*i==r)l[++tot]=i;
			else if(r%i==0){l[++tot]=i;l[++tot]=r/i;}
		}
		int ans=4e18;
		for(int i=1;i<=tot;i++){
			x=mak(br,l[i]);
			ans=min(ans,lcm(a+x,b+x));
		}
		cout<<ans<<endl;
	}
	return 0;
}
