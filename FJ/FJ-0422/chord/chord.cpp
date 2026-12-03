#include<bits/stdc++.h>
#define int long long
using namespace std;
//It`s easier than CSP-S T1
int mmm(int x,int y){
	return x*y/__gcd(x,y);
}
int Ko(int kpp,int z,int pkk){
	int ans=0,i;
	for(i=1;;i++){
		if(kpp/(i+1)<=z)break;
	}
	while(kpp%i)i--;
	while(ans<pkk)ans+=kpp/i;
	return ans;
}
int c,t;
int m,j;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>m>>j;
		if(m>j){
			int p=m,l=j;
			m=l;j=p;
		}
		if(m==j||j%m==0){
			cout<<j<<"\n";
			continue;
		}
		if(j-m==1){
			cout<<j*m<<"\n";continue;
		}
		int p=j-m;
		int kkk=Ko(p,m,j);
		cout<<mmm(kkk,kkk-j+m)<<"\n";
	}
	return 0;
}//perfect
