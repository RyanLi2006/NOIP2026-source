#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
//const ll inf=((1LL<<60)-1);
vector<pair<int,int> > num;
ll ans;
ll a,b,c;
void dfs(int u,ll pr) {
	if(u>num.size()) {
		ll va=(a-1)/pr+1;//不是最大也没问题，因为后面有最大的可以覆盖
		va*=pr;
		ll vb=(b-1)/pr+1;
		ans=min(ans,va*vb);
		//cout<<pr<<" "<<va<<" "<<vb<<"\n";
		return;
	}
	dfs(u+1,pr);
	for(int i=1;i<=num[u-1].second;i++) {
		pr*=num[u-1].first;
		dfs(u+1,pr);
	}
} 
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cid,T;
	cin>>cid>>T;
	while(T--) {
		cin>>a>>b;
		if(a>b) swap(a,b);//a>b交换为a<b 
		c=b-a;
		if(c==0) {//注意：此时此刻、两值相等，应当直接结束 
			cout<<a<<"\n";
			continue;
		}
		ll tmp=c;
		for(int i=2;i*i<=tmp;i++) {
			int cnt=-1;
			if(tmp%i==0) cnt=0;
			while(tmp%i==0) {
				tmp/=i;
				cnt++;
			}
			if(cnt!=-1) num.push_back(make_pair(i,cnt));
		}
		if(tmp>1) {
			num.push_back(make_pair(tmp,1));
		}
		ans=a*b;
		dfs(1,1);//放心，因数个数超不过本身，甚至还会更小 
		cout<<ans<<"\n";
		num.clear();
	}
	return 0;
} 
