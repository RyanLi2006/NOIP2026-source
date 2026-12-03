#include<bits/stdc++.h>
using namespace std;
const int N=1000006;
long long c,t,a,b;
long long t1,t2,t3,ans=1e9,a1,b1,tt,flag;

void dfs(long long xx,long long yy){
	if(xx%yy==0){
		t1=yy;
		return;
	}
	int zz=xx%yy;
	dfs(yy,zz);
	return;
} 

bool check(long long xx){
	if(xx==2) return true;
	for(int i=2;i<=sqrt(xx)+1;i++){
		if(xx%i==0) return false;
	}
	return true;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		flag=0;
		cin>>a>>b;
				
		dfs(a,b);
		ans=a*b/t1;
		for(int i=1;i<=N;i++){
			a1=a+i;
			b1=b+i;
			dfs(a1,b1);
			t3=a1*b1/t1;
			if(t3<ans){
				ans=t3;
			}
		}
		cout<<ans<<'\n';
		
		
	}
	return 0;
}