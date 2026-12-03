#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int INF=1e18;
int c,t,a,b,bx,ans;
int gcd(int x,int y){
	if(y==0) return x;
	else return gcd(y,x%y);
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
		if(a<b) swap(a,b);
		if(gcd(a,b)==b) cout<<a<<'\n';
		else if(a==b) cout<<a<<'\n';
		else if(a-b==1) cout<<a*b<<'\n';
		else if(b==1) cout<<a<<'\n';
		else if(c<=9||(c>=13&&c<=15)||(c>=19&&c<=20)){
			ans=INF;
			bx=b;
			if(a-b>b){
				while(bx<=a-b){
					ans=min(ans,(a+bx-b) /gcd((a+bx-b),bx) *bx);
					bx++;
				}
				cout<<ans<<'\n';
			}else if(a-b<b){
				while(bx%(a-b)!=0){
					if(gcd(bx,a-b)>1) break;
					else bx++;
				}
				a+=(bx-b);
				cout<<a/gcd(a,bx)*bx<<'\n';
			}
		}
		else if(c>=10&&c<=12){
			cout<<a*b<<'\n';
		}
		else if((c>=16&&c<=18)||(c>=19)){
			if(a-b>b){
				cout<<2*(a-b)<<'\n';
			}else if(a-b<b){
				int n=b/(a-b);
				if(gcd(b,(a-b))==a-b) cout<<n*(n+1)*(a-b)<<'\n';
				else cout<<(n+1)*(n+2)*(a-b)<<'\n';
 			}
		}
	}
	return 0;
}
