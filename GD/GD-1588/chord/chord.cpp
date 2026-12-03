#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=1e18+10;
int c,T,x,y,t,s,minn,f;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0); 
	cin>>c>>T;
	while(T--){
		cin>>x>>y;
		t=0;
		if(x>y) swap(x,y);
		if(x==y){
			cout<<y<<"\n";
			continue;
		}
		t=y-x;
		minn=INF;
		if(t<=x){
			s=x%t;
			if(s==0){
				cout<<x*y/t<<"\n";
			}else{
				x=x+(t-s);
				y=y+(t-s);
				cout<<x*y/t<<"\n";
			}
		}else{
			int l=0;
			f=y;
			for(int i=1;i<=(int)sqrt(t);i++){
				if(t%i==0){
					l=t/i;
					if(l>=x){
						y=y+(l-x);
						minn=min(minn,y);
						y=f;
					}
					l=i;
					if(l>=x){
						y=y+(l-x);
						minn=min(minn,y);
						y=f;
					}
					y=f;
					if(i<x&&t/i<x){
						break;
					}
				}
			}
			cout<<minn<<"\n";
		}
	}
}
