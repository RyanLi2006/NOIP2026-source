#include<bits/stdc++.h>
using namespace std;
#define int long long
int k,a,b,answer,x;
void check(int x){
	k=x-(a%x);
	if(k==x) k=0;
	answer=min(answer,(a+k)/x*(b+k));
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int id,T;
	cin>>id>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		x=abs(a-b);	
		answer=1e18;
		for(int i=1;i*i<=x;i++){
			if(x%i==0){
				check(i);
				if(i*i!=x) check(x/i);
			}
		}
		cout<<answer<<'\n';
	}
}