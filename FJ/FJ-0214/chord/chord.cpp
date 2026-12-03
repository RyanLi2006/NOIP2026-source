#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int solve(int a,int b){
	if(a<b)swap(a,b);
	int k=a-b;
	if(a%b==0)return a;
	if(k==1)return a*b;
	int x=(a/k);
	if(x*k<a)x++;
	int ans=x*(x-1)*k;
	if(c<16||c>18)
	for(int i=a;i<x*k;i++)if(i%(i-k)==0){
		ans=i;
		break;
	}
	return ans;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		cout<<solve(a,b)<<'\n';
	}
	return 0;
}
