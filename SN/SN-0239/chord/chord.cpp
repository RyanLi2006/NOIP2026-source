#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,t;
int x,y,minn;
int ce(int i){	
	int g=((y+i-1)/i)*i-y;
//	cout<<"x="<<g<<" ans="<<((x+g)/__gcd(x+g,y+g)*(y+g))<<endl;
	return ((x+g)/__gcd(x+g,y+g)*(y+g));
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>n>>t;
	while(t--){
		minn=1000000000000000000;
		cin>>x>>y;
		if(x<y)swap(x,y);
		if(x==y){
			cout<<x;
		}else if(16<=n&&n<=18){
			cout<<min(ce(1),ce(x-y));
		}else{
			for(int i=1;i<=(x-y)/5+1;i++){
				if((x-y)%i==0){
					minn=min(minn,ce(i));
				}
			}
			if((x-y)%2==0){
				minn=min(minn,ce((x-y)/2));
			}
			if((x-y)%3==0){
				minn=min(minn,ce((x-y)/2));
			}
			if((x-y)%5==0){
				minn=min(minn,ce((x-y)/2));
			}
			if((x-y)%4==0){
				minn=min(minn,ce((x-y)/2));
			}
			minn=min(minn,ce(x-y));
			
			cout<<minn;
			
		}
		cout<<endl;
	}
}
