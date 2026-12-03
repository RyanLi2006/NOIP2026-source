#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		int x=min(a,b),y=max(a,b);
		if(a==b||y%x==0){
			cout<<y<<"\n";
		}else if(y-x==1){
			cout<<x*y<<"\n";
		}else if(y-x<x){
			int m=y-x,k=1;
			while(m*k<x)k++;
			//cout<<k<<" ";
			cout<<(y+m*k-x)*k<<"\n";
		}else{
			int m=y-x;
			bool flag=true;
			for(int i=2;i*i<=m;i++){
				//cout<<i<<" ";
				if(m%i==0){
					flag=false;
					break;
				}
			}
			if(flag)cout<<2*(y-x)<<"\n";
			else{
				for(int i=x;i<=m;i++){
					if(m%i==0){
						cout<<y+i-x<<"\n";
						break;
					}
				}
			}
		}
	}
	return 0;
}

