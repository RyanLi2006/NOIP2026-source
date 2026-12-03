#include<bits/stdc++.h>
#define int long long
using namespace std;
const int xx=1e6+5e2;
const int inf=1e18+7;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+ch-48;
		ch=getchar();
	}
	return x*f;
}
void write(int x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+48);	
}
vector<int> v;
void chai(int n){
	for(int i=1;i*i<=n;++i){
		if(n%i==0){
			v.push_back(i);
			v.push_back(n/i);
		}
	}
} 
void solve(){
	while(v.size()){
		v.pop_back();
	}
	int a=read(),b=read();
	if(a<b) swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	int now=a-b;
	chai(now);
	int ans=inf;
	for(int i=0;i<v.size();++i){
		int k=v[i];
		int x=-b+ceil(1.0*b/k)*k;
		ans=min(ans,(a+x)*(b+x)/k);
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,T=1;
	c=read(),T=read();
	while(T--){
		solve();
	}
	return 0;
} 
