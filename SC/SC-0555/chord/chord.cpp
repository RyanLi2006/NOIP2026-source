#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=40;
int tot,v[N]; 
int a,b,C,T,minn;
void dfs(int pos,int now){
	if(pos==tot+1){
		if(now>=b) minn=min(minn,now);
		return;
	}
	dfs(pos+1,now*v[pos]);
	dfs(pos+1,now);
}
void solve(){
	cin>>a>>b;
	if(abs(a-b)<1){
		cout<<a/__gcd(a,b)*b<<"\n";
		return;
	}
	if(a<b) swap(a,b);
	int k,len=a-b;
	if(len>b){
		tot=0;
		for(int i=2;i*i<=len;i++){
			while(len%i==0){
				v[++tot]=i;
				len/=i;
			}
		}
		if(len!=0) v[++tot]=len;
		minn=1e18;dfs(1,1);
		k=minn-b;
	}
	else{
		k=(b+len-1)/len;
		k*=len;k-=b;
	}
	a+=k;b+=k;
	cout<<a/__gcd(a,b)*b<<"\n";
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/