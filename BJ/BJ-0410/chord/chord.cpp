#include<bits/stdc++.h>
using namespace std;
int c,t,a,b,k,cnt,p[100100];
unsigned long long ans;
int l(int x,int y){
	if(x%y==0) return y;
	return l(y,x%y);
}
int gcd(int x,int y){
	return y*(x/l(x,y));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	p[++cnt]=2;
	for(int i=3;i<=1e4;i++){
		int f=0;
		for(int j=1;j<=cnt;j++)
			if(i%p[j]==0){ 
				f=1;
				break;
			}
		if(f==0) p[++cnt]=i;
	}
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans=a*b;
		if(b>a) swap(a,b);
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		k=a-b;
		if(k==1){
			cout<<ans<<'\n';
			continue;
		}
		
		int f=0;
		if(f==1) continue;
		if(k<(a+1)/2){
			for(int i=1;i<=1e4;i++)
				if(ans<gcd(a,b)) ans=gcd(a,b);
		}
		else {
			for(int i=1;i<=1e4;i++)
				if((a+i)%(b+i)==0){
					ans=a+i;
					f=1;
					break;
				}
		}
		cout<<ans<<'\n';
	}
	return 0;
}