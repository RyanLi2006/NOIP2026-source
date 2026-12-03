#include<bits/stdc++.h>
using namespace std;

const int N=5010,P=1e9+7;
long long c,t,n,p,a[N],sum,cnt;
map<vector<int>,bool> m;
vector<int> x;

long long qpow(long long qwe,long long asd){
	long long zxc=1;
	while(asd){
		if(asd&1){
			zxc=zxc*qwe%P;
		}
		qwe=qwe*qwe%P;
		asd>>=1;
	}
	return zxc;
}

void dfs(){
	vector<int> tmp=x;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int j=l;j<=r;j++){
					x[j-1]=i;
				}
				cnt=0;
				for(int j=1;j<=n;j++){
					cnt+=x[j-1];
				}
				if(!m[x]){
					m[x]=1;
					sum=(sum+qpow(p,cnt))%P;
					dfs();
				}
				x=tmp;
			}
		}
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		sum=0;
		cnt=0;
		m.clear();
		x.clear();
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			x.push_back(a[i]);
			cnt+=a[i];
		}
		m[x]=1;
		sum=(sum+qpow(p,cnt))%P;
		dfs();
		cout<<sum<<'\n';
	}
	return 0;
}
