#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+3;
const long long Max=1e18;
int c,t;
ll a,b;
ll mx,mn,cha,ans;
ll cnt,ys[N];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	cin>>c>>t;
	while(t--){
		cnt=0;
		ans=Max;
		cin>>a>>b;
		mx=max(a,b);mn=min(a,b);
		cha=mx-mn;
		if(mx%mn==0)ans=mx;
		else if(cha==1)ans=a*b;
		else{
			for(int i=1;i*i<=cha;i++){
				if(cha%i==0){
					ys[++cnt]=i;
					if(cha/i!=i)ys[++cnt]=cha/i;
				}
			}
			for(int i=1;i<=cnt;i++){
				ll j=1;
				while(j*ys[i]<mn)j++;
				ans=min(ans,(j*ys[i]+cha)*j);
			}
		}
		cout<<ans<<'\n';
	}

	
	return 0;
}
