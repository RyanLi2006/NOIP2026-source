#include <bits/stdc++.h>
using namespace std;
//»√Œ“∆≠µ„∑÷∞… qwq
int n,p,c,t;
int a[5005];
const int N=1000000007;
long long h[105];
long long ans=0,cnt=0;
int f(int s,int t,int ch){
	int sum=0;
	for(int i=1;i<s;i++) sum+=a[i];
	for(int i=s;i<=t;i++) sum+=ch;
	for(int i=t+1;i<=n;i++) sum+=a[i];
	return sum;
}
long long D(int x){
	long long sum=1;
	for(int i=50;i>=1;i--){
		if(x>=i){
			sum*=h[i];
			sum%=N;
			//cout<<sum<<"*"<<endl;
			x-=i;
		}
		if(!x) break;
	}
	return sum;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	h[0]=1;
	while(t--){
		cin>>n>>p;
		ans=0;
		cnt=0;
		h[1]=p;
		for(int i=2;i<=50;i++) h[i]=h[i-1]*p%N;
//		for(int i=1;i<=10;i++) cout<<h[i]<<" ";
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int u=1;u<=n;u++){
			for(int l=0;u-l>=1;l++){
				for(int r=0;u+r<=n;r++){
					bool k=false;
					for(int i=u-l;i<=u+r;i++){
						if(a[i]!=u){
							k=true;
							break;
						}	
					}
					if(k){
						int m=f(u-l,u+r,u);
						//cout<<u-l<<" "<<u+r<<" "<<u<<" "<<m<<endl;
						ans+=D(m);
						//cout<<ans<<" "<<D(m);
					}
				}
			}
			cnt+=a[u];
		} 
		cout<<ans+D(cnt)<<endl;
	}
	return 0;
}
