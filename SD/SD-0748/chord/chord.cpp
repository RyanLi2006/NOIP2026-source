#include<bits/stdc++.h>
using namespace std;
long long a,b;
long long get(long long d){
	return ((a+d-1)/d)*((b+d-1)/d)*d;
}
void work(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	long long d=b-a;
	long long ans=a*b;
	for(int j=1;j*j<=d;j++){
		if(d%j==0){
			ans=min(ans,get(j));
			ans=min(ans,get(d/j));
		}
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)work();
	return 0;
}

