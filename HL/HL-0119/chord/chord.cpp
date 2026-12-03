#include<bits/stdc++.h>
using namespace std;
int c,t;
long long gg(long long x,long long y){
	for(long long i=x;i<=x*y;i++){
		if(i%x==0&&i%y==0){
			return i;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int u=0;u<t;u++){
		long long n,m;
		cin>>n>>m;
		if(n<m){
			int x;
			x=m;
			m=n;
			n=x;
		}
		long long minn=n*m,k=0;
		if(n-m==1){
			cout<<(long long)n*m<<endl;
			continue;
		}
		for(int i=0;i<=n;i++){
			long long xx=n+i;
			long long yy=m+i;
			k=gg(xx,yy);
			if(k<minn){
				minn=k;
			}
			
		}
		cout<<minn<<endl;
	}
	return 0;
}