#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,d,ans,num[100001];
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		memset(num,0,sizeof(num));
		cin>>a>>b;
		if(a<b)swap(a,b);
		d=a-b;
		ans=2*d;
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		for(int i=1;i*i<=d;i++){
			if(d%i==0)num[i]++;
		}
		if(d<=b){
			if(b%d==0)cout<<a*b/d<<'\n';
			else{
				int m=b/d+1;
				b=m*d;
				a=b+d;
				cout<<a*b/d<<'\n';
			}
		}else{
			for(int i=2;i*i<=d;i++){
				if(num[i]){
					int l=i,r=d/i;
					if(l>=b)ans=min(ans,l+d);
					if(r>=b)ans=min(ans,r+d);
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
} 
