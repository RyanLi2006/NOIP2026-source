#include<bits/stdc++.h>
#define int long long
using namespace std;
int k,cc,tt; 

void solve(){
	int a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<endl;
		return;
	}
	int g=a*b;
	g/=__gcd(a,b);
	if(a>b)swap(a,b);
	int ans=g;
	int l=b-a;
	if(l==1){
		cout<<g<<endl;
		return;
	}
	// a=i
	for(int i=a;i<=ans;i++){
		ans=min(ans,(i+l)*i/__gcd(i+l,i));
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>cc>>tt;
	//cc=16;
	while(tt--)solve();
  
	fclose(stdin);
	fclose(stdout);
}

// __0__0__0__0
// ___0___0___0

// _0_0_0_0
//___0___0___0

// ___0___0___0___0
// ____0____0____0
