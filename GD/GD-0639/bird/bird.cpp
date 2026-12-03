#include <bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
int c,t;
int n,p;
int a[100005];
vector<int> s[1000005];
long long sl=0;
		long long sum=0;
		long long ans=0;
long long ksm(long long a,long long b){
	long long ans=1;
	while(b){
		if(b&1){
			ans=ans*a%mod;
		} 
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
vector<int> v;
inline void dfs(int x){
	if(x>n){
		long long id=1;
		while(id<=sl){
			bool f=1;
			for(int i=1;i <= n;i++){
				if(s[id][i]!=v[i]){
					f=0;
					break;
				}
			}
			if(f){
				break;
			}
			id++;
		}
		if(id>sl){
			s[++sl]=v;
			sum=0;
			for(int i=1;i<=n;i++){
				sum+=v[i];
				cout << v[i] << ' ';
			} 
			cout << endl;
			ans=(ans+ksm(p,sum))%mod;
		}
		return;
	}
	dfs(x+1);
	long long t;
	for(int i=1;i <= n;i++){
		t=v[x];
		v[x]=i;
		dfs(x+1);
		v[x]=t;
	}
}
int main(){
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
//	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		sum=0;
		ans=0;
		v=vector<int>(n+1,0);
		for(int i=1;i <= n;i++){
			cin >> a[i];
			sum+=a[i];
			v[i]=a[i];
		}
		sl=1;
		s[sl]=v;
		ans=ksm(p,sum)%mod;
		dfs(1);
//		cout << sum << ' ' << p << ' ' << ans << endl;
//		for(int i=1;i <= n;i++){
//			for(int j=1;j <= i;j++){
//				for(int k=max(j,1);k <= i;k++){
//					for(int num=1;num <= n;num++){
//						if(num>=j&&num<=i){
//							v[num]=k;
//						}
//						else{
//							v[num]=a[num];
//						}
//					}
//					long long id=1;
//					while(id<=sl){
//						bool f=1;
//						for(int x=1;x <= n;x++){
//							if(s[id][x]!=v[x]){
//								f=0;
//								break;
//							}
//						}
//						if(f){
//							break;
//						}
//						id++;
//					}
//					if(id>sl){
//						s[++sl]=v;
//						sum=0;
//						for(int x=1;x<=n;x++){
//							sum+=v[x];
////							cout << v[x] << ' ';
//						} 
////						cout << sum;
////						cout << endl;
//						ans=(ans+ksm(p,sum))%mod;
////						cout << ans << endl;
//					}
//				}
//			}
//		}
		cout << ans;
		cout << endl;
//		cout << "\n";
	}
	return 0;
}
