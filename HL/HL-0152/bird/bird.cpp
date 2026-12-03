#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int c,t,n,p;
long long ans;
vector<int> a,s;
long long quickpow(long long v,long long w){
	long long res=1;
	while(w){
		if(w%2==1) res*=v;
		else v*=v;
		w/=2;
	}
	return res;
}
long long put(int from,int to,int val){
	long long res=0;
	for(int i=1;i<=n;i++){
		if(i>=from&&i<=to) s[i]=val;
		res+=s[i];
	}
	return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		queue<vector<int>> q;
		q.push(a);
		while(!q.empty()){
			s=q.front();
			q.pop();
			for(int x=1;x<=n;x++){
				for(int l=1;l<=x;l++){
					for(int r=1;r<=n;r++){
						ans+=quickpow(p,put(l,r,x));
						q.push(s);
					}
				}
			}
		}
		cout << ans;
	}
	return 0;
}

