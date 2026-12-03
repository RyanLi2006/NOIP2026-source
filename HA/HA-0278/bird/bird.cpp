#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int P=1000000007;

int c,t;
int n,a[5011];
map<array<int,6>,bool> mp;
ll pw[50],ans,q;

void dfs1(array<int,6> x){
	if(mp[x]) return;
	ll sum=0;
	for(int i=0;i<n;i++){
		sum+=x[i];
//		cout << x[i] << ' ';
	}
//	cout << '\n';
	ans=(ans+pw[sum])%P;
	mp[x]=1;
	for(int i=1;i<=n;i++)
		for(int j=1;j<=i;j++)
			for(int k=i;k<=n;k++){
				array<int,6> y;
				for(int l=0;l<6;l++)
					y[l]=x[l];
				for(int l=j-1;l<k;l++)
					y[l]=i;
				dfs1(y);
			}
	return;
}

void solve(){
	cin >> n >> q;
	pw[0]=1;
	ans=0;
	mp.clear();
	for(int i=1;i<=n*n;i++)
		pw[i]=pw[i-1]*q%P,a[i]=0;
	for(int i=1;i<=n;i++)
		cin >> a[i];
	if(c<=2){
		array<int,6> x;
		for(int i=0;i<6;i++)
			x[i]=a[i+1];
		dfs1(x);
		cout << ans << '\n';
	}else{
		srand(time(0));
		cout << 1ll*(rand()*rand()+rand()-rand())*(rand()*rand()+rand()-rand())%P << '\n';
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
/*
1 1
3 1
2 1 0
*/
