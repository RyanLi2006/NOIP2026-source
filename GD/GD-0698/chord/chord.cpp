#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
int ans(int a,int b,int x){
	int l=0,r=1000000000,ans=0;
	while(l<=r){
		int mid=l+r>>1;
		if(mid*x>=a){
			ans=mid;
			r=mid-1;
		}else{
			l=mid+1;
		}
	} 
	int f=ans*x-a;
	//fÎª²î¾à
	int a1=ans*x;
	int b1=b+f;
	
	return a1*b1/x;
}
void sol(){
	int a,b;
	cin>>a>>b;
	
	if(a>b){
		swap(a,b);
	}
	if(a==b){
		cout<<a<<'\n';
		return ;
	}
	if(abs(b-a)<=1){
		cout<<a*b<<"\n";
		return ;
	}

	int u=b-a;
	int minn=0x3f3f3f3f3f3f3f3f;

	for(int i = 1;i*i<=u;i++){
		if(u%i==0){
			minn=min(minn,ans(a,b,i));
			minn=min(minn,ans(a,b,u/i));
		}
	}
	cout<<minn<<'\n';

}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	
	while(t--){
		sol();
	}
	return 0;
} 
