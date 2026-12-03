#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define se second
#define fi first

using namespace std;

const int N=1e5+5;
int prm[N],num[N],cnt=0;
int lcm(int a,int b){
	return a*b/__gcd(a,b);
}
int qpow(int x,int p){
	int res=1;
	while(p){
		if(p&1)res=res*x;
		x=x*x;
		p>>=1;
	}return res;
}
void prod(int a){
	cnt=0;
	int tmp=a;
	for(int i=2;i*i<=a;i++){
		if(tmp%i==0){
			prm[++cnt]=i;
			while(tmp%i==0){
				tmp/=i;
				prm[++cnt]=i;
			}
		}
	}
	if(tmp>1){
		prm[++cnt]=tmp;
		num[cnt]=1;
	}
}
void solve(){
	int a,b;
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(b%a==0){
		cout<<b<<"\n";
		return;
	}
	if(b-a==1){
		cout<<a*b<<"\n";
		return;
	}
	int dlt=b-a;
	if(dlt<a){
		int l=1,r=1e9,ans;
		while(l<=r){
			int mid=l+r>>1;
			if(mid*dlt>=a)ans=mid*dlt,r=mid-1;
			else l=mid+1;
		}
		cout<<lcm(ans,(ans-a)+b)<<'\n';
	}else{
		prod(dlt);
		queue<pii> q;int tmp=2e18;
		q.push({1,0});
		while(q.size()){
			int x=q.front().fi,id=q.front().se;
			q.pop();
//			cout<<x<<" "<<id<<"\n";
			if(x>tmp)continue;
			if(x>a){
				tmp=min(tmp,x);
				continue;
			}
			for(int i=id;i<=cnt;i++){
				q.push({x*prm[i],i+1});
			}
		}
		
		cout<<lcm(tmp,(tmp-a)+b);
//		cout<<" "<<tmp<<" "<<dlt<<" ";
		cout<<'\n';
//		cout<<"\n";
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	freopen("chord2.in","r",stdin);
//	freopen("chord2.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}

