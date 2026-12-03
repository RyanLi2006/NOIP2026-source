#include<bits/stdc++.h>
using namespace std;
int c,t;
int a,b;
int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin >> c >> t;
	
	while(t--){
		cin>>a>>b;
		int k=abs(a-b);
		if(k==0){
			cout<<b<<'\n';
			continue;
		}
		int maxn=k/min(a,b);
		int tmp=-1;
		for(int i=maxn;i>=1;i--){
			if(k%i==0){
				tmp=i;
				break;
			}
		}
		if(tmp==-1){
			cout<<1LL*a*b<<'\n';
		}
		else cout<<1LL*(k/tmp)+1LL*k<<'\n';
		
	}
	
	
	
	
	return 0;
}
