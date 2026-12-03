#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
const int N=5005;
int c,T,n,q;
int a[N];
int qp(int q,int b){
	int s=1;
	while(b){
		if(b%2) s*=q;
		q*=q;
		q%=mod;
		b/=2;
		s%=mod;
	}
	return s;
}
int main(){
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(c==3){
			int ss=n,ww=(1+n)*n/2;
			long long s1=qp(q,ww+1),s2=qp(q,ss);
			cout<<(s1-s2+mod)/(q-1)<<'\n';
			continue;
		}
	}
	
	return 0;
}
