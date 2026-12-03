#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int x,int y){
	if(!y) return x;
	return gcd(y,x%y);
}
struct node{
	int x,y;
};
vector<node>m;
int ans,a,b;
void check(int len){
	int w=a%len;
	int x=a,y=b;
	if(w){
		x+=len-w;
		y+=len-w;
	}
	ans=min(ans,x/len*y);
}
void dfs(int x,int w){
	if(x==m.size()){
		check(w);
		return ;
	}
	for(int i=0;i<=m[x].y;i++){
		dfs(x+1,w);
		w*=m[x].x;
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int t;cin>>t>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		int len=b-a;
		if(len==0){
			cout<<a<<"\n";
			continue;
		}
		if(a%len==0) cout<<a/len*b<<"\n";
		else if(a/len==0){
			m.clear();
			for(int i=2;i*i<=len;i++){
				int c=0;
				if(len%i==0){
					c++;
					len/=i;
				}
				if(c) m.push_back({i,c});
			}
			if(len) m.push_back({len,1});
			ans=a*b;
			dfs(0,1);
			cout<<ans<<"\n";
		}else{
			int w=a%len;
			a+=len-w;
			b+=len-w;
			cout<<a/len*b<<"\n";
		}
	}
	return 0;
}

