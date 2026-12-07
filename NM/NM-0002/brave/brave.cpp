#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=1LL<<62;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		vector<ll>a(1,-INF);
		vector<ll>b(1,INF);
		for(int i=1;i<=n;i++){
			ll x;
			cin>>x;
			b.push_back(x);
		}
		for(int i=1;i<=n;i++){
			ll x;
			cin>>x;
			a.push_back(x);
		}
		a.push_back(INF);
		b.push_back(INF);
		while(q--){
			ll br,y,r;
			cin>>br>>y>>r;
			int cur=0;
			while(y>=a[cur])cur++;
			r-=a[cur]-y;
			int left=cur-1,right=cur;
			int op=1;
			int flag=0;
			while(r>=0){
				if(op==1&&b[right]<=br){
					br+=b[right];
					r-=a[right+1]-a[right];
					right++;
					flag=0;
					continue;
				}
				if(op==0&&b[left]<=br){
					br+=b[left];
					r-=a[left]-a[left-1];
					left--;
					flag=0;
					continue;
				}
				flag++;
				if(flag==2)break;
				op=1-op;
				r-=a[right]-a[left];
			}
			cout<<br<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
