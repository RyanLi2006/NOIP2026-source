#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int c,t,n;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		int x,y;
		cin>>x>>y;
		int del=abs(x-y);
		if(x==y){
			cout<<x<<'\n';
			continue;
		}
		int sl=min(x,y);
		if(min(x,y)<=del){
			int mn=del;
			for(int i=1;i*i<=del;i++){
				if(del%i==0){
					if(i>=sl){
						mn=min(mn,i);
						break;
					}
					if(del/i>=sl){
						mn=min(mn,del/i);
					}
				}
			}
			cout<<max(x,y)+(mn-min(x,y))<<'\n';
		}else{
			int dl=(del-max(x,y)%del)%del;
			int d=__gcd(x+dl,y+dl);
			int p=(x+dl)*(y+dl)/d;
//			cout<<dl<<" ";
			cout<<p<<'\n';
		}
	}
	return 0;
}

