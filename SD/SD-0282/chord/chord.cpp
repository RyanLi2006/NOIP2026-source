#include <bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
int qp(int a,int b){
	if(b==1) return a;
	int res=1;
	while(b){
		if(b&1) res*=a;
		a*=a,b>>=1;
	}
	return res;
}
struct node{int n,cnt;};
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int T,C;
	cin >> C >> T;
	while(T--){
		int a,b,t;
		cin >> a >> b;
		if(a==b){
			cout << a << endl;
			continue;
		}
		if(a>b) swap(a,b);
		t=b-a;
		vector<int> vec,lth;
		vector<node> tv;
		vec.push_back(1);
		for(int i=2;i*i<=b-a;i++){
			if(t%i==0) tv.push_back(node{i,0});
			while(t%i==0) t/=i,tv[tv.size()-1].cnt++;
		}
		if(t!=1) tv.push_back(node{t,1});
		for(int i=0;i<tv.size();i++){
			int pv=vec.size();
			for(int j=1;j<=tv[i].cnt;j++){
				int p=qp(tv[i].n,j);
				for(int k=0;k<pv;k++){
					vec.push_back(vec[k]*p);
				} 
				vec.push_back(p);
			}
		}
		for(int i=0;i<vec.size();i++){
			lth.push_back(ceil(b*1.0/vec[i])*vec[i]);//比b大的第一个公因数
			int tvec=vec[i]; 
			vec[i]=lth[i]-b;
			lth[i]=lth[i]/tvec;
		}
		int ans=b*a/gcd(a,b);
		for(int i=0;i<vec.size();i++){
			ans=min(ans,lth[i]*(a+vec[i]));
		}
		cout << ans << endl;
	}
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/
