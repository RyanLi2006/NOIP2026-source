#include<bits/stdc++.h>
#define int long long
#define N 1001000
using namespace std;
int c,t,a,b,x,y;
int ml(int a,int b){return a*b/__gcd(a,b);}
int mn(int k,int b){
	if(b>k){
		int m=b/k;
		return (m+1)*k;
	}else{
		int ls[100005],cur=0;
		for(int i=1;i*i<=k;i++){
			if(k%i==0){
				ls[++cur]=i;
				ls[++cur]=k/i;
			}
		}
		sort(ls+1,ls+cur+1);
		for(int i=1;i<=cur;i++){
			if(ls[i]>b)return ls[i]; 
		}
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		int a=max(x,y),b=min(x,y);
		int k=a-b;
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		int b1=mn(k,b); 
		int x=b1-b;
		cout<<min(ml(a+x,b+x),ml(a,b))<<'\n';
	}
	return 0;
} 
