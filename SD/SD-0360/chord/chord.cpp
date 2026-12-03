#include<bits/stdc++.h>
using namespace std;
#define int long long int
#define CLOSE ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
#define pb push_back
#define endl '\n'
void Case1();
void Case2();
int Gcd(int aa,int bb){bb==0?aa:Gcd(bb,aa%bb);} 

int c,t,a,b;

signed main(){
	CLOSE
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	
	Case1();
	
	return 0;
}

void Case1(){
	
	
	int T=t;
//	while(T--){
//		cin>>a>>b;
//	}
	while(T--){
		cin>>a>>b;
		int ans=0x3f3f3f3f3f3f3f3f;
		ans=min(ans,a*b/Gcd(a,b));
		if(a<b){
			int t=a;
			a=b;
			b=t;
		}
		for(int i=1;i<=a-b;i++){
			a+=1,b+=1;
			ans=min(ans,a*b/Gcd(a,b));
		}
		cout<<ans<<endl;
	}
	
	
	return;
}

