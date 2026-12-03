#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int MAXN=5e5+5;
int c,n,tt,a,b,ans;
int cal2(int x,int y){
	if(x>y)swap(x,y);
	if(y%x){
		for(int k=2;y*k<=x*y&&y*k<ans;k++){
			if(y*k%y==0)return y*k;
		}
		return x*y;
	}else{
		return y;
	}
}
int cal1(int x,int y){
	if(x>y)swap(x,y);
	if(y%x){
		for(int k=2;x*k<=x*y&&x*k<ans;k++){
			if(x*k%y==0)return x*k;
			//cout<<x*k<<' ';
		}
		return x*y;
	}else{
		return y;
	}
}
void solve(){
	cin>>a>>b;ans=a*b;
	if(a>b)swap(a,b);
	int x=a,y=b;int delta=y-x;
	if(y-x==1){
		
	}else if(y%x==0){
		ans=y;
	}else{
		while(y<ans&&x<b){
			//cout<<"{"<<x<<","<<y<<"}"<<' ';
			if(delta>1000)ans=min(ans,cal1(x++,y++)); 
			else ans=min(ans,cal2(x++,y++)); 
			
		}
	}
	cout<<ans<<endl;
		
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//ios::sync_with_stdio(false);
	//cin.tie(0);cout.tie(0);
	
	cin>>c>>tt;
	while(tt--){
		solve();
	}


	fclose(stdin);
	fclose(stdout);
	return 0;
}

