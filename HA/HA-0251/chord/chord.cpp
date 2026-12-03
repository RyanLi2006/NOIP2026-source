#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define Int __int128

const int N=50,inf=1e18;
int dlh,T,a,b,ans;

int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin>>dlh>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		if(a-b==0)cout<<a<<"\n";
		else if(a-b==1)cout<<a*b<<"\n";
		else{
			ans=a*b;
			int d=a-b;
			for(int i=1;i*i<=d;i++){
				if(d%i==0){
					int t=b/i*i;
					if(b%i)t+=i;
					int s=a+(t-b);
					int res=t*s/gcd(t,s);
					if(res<ans)ans=res;
					if(i*i!=d){
						int j=d/i;
						t=b/j*j;
						if(b%j)t+=j;
						s=a+(t-b);
						res=t*s/gcd(t,s);
						if(res<ans)ans=res;
					}
				}
			}
			cout<<ans<<"\n";
		}
	}
	
	return 0;
} 
