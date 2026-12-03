#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
const int N=5001;
const ull P=131,MOD=1e9+7;
map<ull,bool> mp;
int n;
int a[N];
bool flag[N];
ull p,ans;
ull ksm(int x){
	if(x==0)return 1;
	ull cnt=1,t=p;
	while(x>0){
		if(x&1)cnt=cnt*t%MOD;
		x>>=1;
		t=t*t%MOD;
	}
	return cnt;
}
void find(int x,int tim){
	if(tim>n){
		ull sign=0;
		int sum=0;
		for(int i=1;i<=n;i++){
			sign=sign*P+a[i];
			sum+=a[i];
		}
//		cout << sign << ' ' << sum << "\n";
		if(mp[sign])return;
//		for(int i=1;i<=n;i++)cout << a[i] << ' ';
//		cout << "\n";
		mp[sign]=true;
		ans=(ans+ksm(sum))%MOD;
		return;
	}
	find(x%n+1,tim+1);
	for(int i=1;i<=x;i++){
		for(int j=x;j<=n;j++){
			int b[N];
			for(int k=i;k<=j;k++){
				b[k]=a[k];
				a[k]=x;
			}
			find(x%n+1,tim+1);
			for(int k=i;k<=j;k++)a[k]=b[k];
		}
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while(T--){
		cin >> n >> p;
		mp.clear();
		for(int i=1;i<=n;i++)cin >> a[i];
		ans=0;
		for(int i=1;i<=n;i++)find(i,1);
		cout << ans << "\n";
	}
}
