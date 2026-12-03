#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll a,b;

void solve1(){
	cin>>a>>b;
	if(a<b) swap(a,b);
	ll m=a-b;
	if(a==0||b==0) a++,b++;
	
//	cout<<"m: "<<m<<'\n';
	
	for(int i=0;i<=m;i++){
		ll y=a+i,x=b+i;
		
//		cout<<"x: "<<x<<" "<<"y: "<<y<<'\n';
		
		if(y%x==0){
			cout<<y<<'\n';
			return;
		}
	}
	
	ll ans=a*b;
	while((a%10)==0&&a>0&&(b%10)==0&&b>0) a/=10,b/=10,ans/=10;
	
	cout<<ans<<'\n';
}

void solve2(){
	cin>>a>>b;
	if(a<b) swap(a,b);
	ll m=a-b;
	cout<<2*m<<'\n';
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		if(c>=16&&c<=18) solve2();
		else solve1();
	} 
	return 0;
}
