#include<bits/stdc++.h>
#define int long long
using namespace std;
int lcm(int x,int y){
	if(x<y) swap(x,y);
	int anss=x*y;
	while(y!=0){
		int r=x%y;
		x=y;
		y=r;
	}
	anss/=x;
	return anss;
} 
int work(int x,int y){
	int l=1,r=1000000000;
	while(l<r){
		int mid=(l+r)/2;
		if(y*mid<x){
			l=mid+1;
		}
		else{
			r=mid;
		}
	}
	int ans=r*y;
	return ans;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	//cout<<lcm(100,80)<<endl;
	///cout<<lcm(19,10)<<endl;
	//cout<<lcm(8,6)<<endl;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<b<<endl;
			continue;
		}
		int cha=b-a;
		int ans=lcm(a,b);
		if(cha>=a){
			for(int i=1;i*i<=cha;i++){
				if(cha%i==0){
					if(i>a) ans=min(ans,lcm(i,cha+i));
					if((cha/i)>a) ans=min(ans,lcm(cha/i,cha/i+cha));
				}
			}
			cout<<ans<<"\n";
		}
		else{
			int d=work(a,cha);
			//cout<<d<<endl;
			ans=min(ans,lcm(d,cha+d));
			cout<<ans<<"\n"; 
		}
	}
	return 0;
}
