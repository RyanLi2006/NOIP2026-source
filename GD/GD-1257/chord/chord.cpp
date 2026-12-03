#include<bits/stdc++.h>
using namespace std;
#define int long long
struct sd{
	int x,cnt;
};
int c,t,a,b,gc;
int mini=1e18;
vector<sd> q;
int gcd(int x,int y){
	if(!x || !y)return x^y;
	return gcd(y,x%y);
}vector<int> g;
int p[114514];
vector<sd> cut(int x){
	vector<sd> v;
	for(int i:g){
		if(i*i>x)break;
		int cnt=0;
		while(!(x%i)){
			cnt++;
			x/=i;
		}if(cnt)v.push_back({i,cnt});
	}if(x>1)v.push_back({x,1});
	return v;
}void dfs(int id,int sum){
	if(id==q.size()){
		if(sum==1)return;
		int A=a+(sum-a%sum),B=b+(sum-b%sum);
		mini=min(mini,A*B/sum);
		return;
	}for(int i=0;i<=q[id].cnt;i++){
		dfs(id+1,sum);
		sum*=q[id].x;
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(int i=2;i<=100000;i++){
		if(!p[i]){
			p[i]=i;
			g.push_back(i);
		}for(int j=0;g[j]*i<=100000;j++){
			p[g[j]*i]=g[j];
			if(p[i]==g[j])break;
		}
	}
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b-a<=1){
			if(b-a){
				cout<<a*b<<"\n";
			}else{
				cout<<a<<"\n";
			}continue;
		}gc=gcd(a,b);
		q=cut(b-a);
		mini=a*b/gc;
		dfs(0,gcd(a,b));
		cout<<mini<<"\n";
	}
	return 0;
}
