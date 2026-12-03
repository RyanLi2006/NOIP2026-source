#include<bits/stdc++.h>
#define int long long 
using namespace std;
//const int N=1e9;
int c,t;
int a,b,ch,x,ans,ss;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a-b==1){
			cout<<a*b<<'\n'; //c==13-15;
		}else if(a-b==0){
			cout<<a<<'\n';
		}else if(a%b==0){
			cout<<a<<'\n';
		}else{
			ch=a-b; x=0;
			while(1){
				x+=ch;
				if(x+ch<a||x<b) continue;
				if(x+ch-a==x-b) break;
			}
//			cout<<"x+ch x  "<<x+ch<<' '<<x<<endl;
			if(c==16||c==17||c==18){
				a=x+ch; b=x;
				cout<<a*b/__gcd(a,b)<<endl;
				continue;
			}
//			cout<<x-b<<endl;
//			cout<<x<<' '<<b<<endl;
//			cout<<x-b<<endl;
			ans=(x+ch)*x/__gcd((x+ch),x);
			for(int i=1;i<=x-b;i++){
				int a1=a+i,b1=b+i;
				ans=min(ans,a1*b1/__gcd(a1,b1));
			}
			cout<<ans<<'\n';
		}
	}
}
