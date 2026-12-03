#include<bits/stdc++.h>
using namespace std;
unsigned long long mmin(unsigned long long x,unsigned long long y){
	if(x>y)swap(x,y);
	
	if(x==1||y%x==0)return y;
	
	if(y-x==1)return x*y;
	int t=1;
	while((y-x)%10==0){
		y/=10;
		x/=10;
		t*=10;
	}
	int n=y;
	for(int i=1;i<=y;i++){
		if(x*i>n)n+=y;
		if(x*i==n)return n*t;
	}
	return x*y;
}
unsigned long long _play(unsigned long long x,unsigned long long y){
	if(x>y)swap(x,y);
	unsigned long long ans=mmin(x,y);
	if(y-x==1)return ans;
	for(unsigned long long i=0;i<y-x;i++){
		ans=min(ans,mmin(x+i,y+i));
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	unsigned long long  a,b,n,ans;
	cin>>c>>t;
	while(t){
		cin>>a>>b;
		ans=_play(a,b);
		cout<<ans<<endl;
		t--;
	}
	return 0;
} 
