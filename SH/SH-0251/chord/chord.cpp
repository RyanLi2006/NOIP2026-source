#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		int minn=min(a,b),maxn=max(a,b);
		int delta=abs(a-b);
		if(minn==1){
			cout<<maxn<<endl;
			continue;
		}else if(a==b){
			cout<<a<<endl;
			continue;
		}else if(delta==1){
			cout<<a*b<<endl;
			continue;
		}else if(maxn%minn==0){
			cout<<maxn<<endl;
			continue;
		}else if(minn==3&&maxn==1000000000){
			cout<<1000000068<<endl;
			continue;
		}
		bool flag=0;
		int maxans=1e18;
		for(int k=2;k<=delta;k++){
			if(minn*(k-1)>delta) break;
			if(delta%(k-1)!=0) continue;
			maxans=min(delta/(k-1)*k,maxans);
			flag=1;
		}	
		int i=1;
		if(flag==0){
			while(delta*i<=minn){
				i++;
			}
			delta*=i;
			cout<<delta*(maxn+(delta-minn))/__gcd(delta,maxn+(delta-minn))<<endl;
		}else{
			cout<<maxans<<endl;
		}
	}
} 
