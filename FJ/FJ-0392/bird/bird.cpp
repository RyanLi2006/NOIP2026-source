#include <bits/stdc++.h>
using namespace std;

const int MOD = 1000000007;

int c,t;
int n; long long p;
int a[5005];
long long ans;
long long sum;
long long s = 1;
vector <int> v;
bool used[5005];
bool changeable[5005][5005];

void dfs(int u){
	if(u == n+1){
		s = 1;
		for(int i = 1;i <= sum;i++){
			s *= p;
			s %= MOD;
		}
		ans += s;
		ans %= MOD;
//		for(int i = 1;i <= n;i++){
//			cout<<used[i]<<' ';
//		}
//		cout<<endl;
//		for(int i = 0;i < v.size();i++){
//			cout<<v[i]<<' ';
//		}
//		cout<<endl;
		return ;
	}
	if(a[u] != 0){
		for(int i = 1;i <= n;i++){
//			if(u == 3&&i == 1&&v[1] == 2) cout<<used[1]<<' '<<used[2]<<' '<<used[3]<<endl;
			if(!used[i] && i<u) continue;
			v.push_back(i);
//			if(used[i] == false){
				used[i] = true;
//				changeable[u][i] = true;
//			}
			sum += i;
			dfs(u+1);
			sum -= i;
//			if(changeable[u][i]){
				used[i] = false;
//				changeable[u][i] = false;
//			}
			v.pop_back();
		}
	} else {
		if(used[u]){
			for(int i = 1;i <= n;i++){
				if(!used[i] && i<u) continue;
				v.push_back(i);
//				if(used[i] == false){
					used[i] = true;
//					changeable[u][i] = true;
//				}
				sum += i;
				dfs(u+1);
				sum -= i;
//				if(changeable[u][i]){
					used[i] = false;
//					changeable[u][i] = false;
//				}
				v.pop_back();
			}
		} else {
			for(int i = 0;i <= n;i++){
				v.push_back(i);
//				if(used[i] == false){
					used[i] = true;
//					changeable[u][i] = true;
//				}
				sum += i;
				dfs(u+1);
				sum -= i;
//				if(changeable[u][i]){
					used[i] = false;
//					changeable[u][i] = false;
//				}
				v.pop_back();
			}
		}
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans = 0;
		scanf("%d%lld",&n,&p);
		for(int i = 1;i <= n;i++){
			used[i] = false;
//			for(int j = 1;j <= n;j++)changeable[i][j] = false;
		}
		for(int i = 1;i <= n;i++){
			scanf("%d",a+i);
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
//	0 1 3 1 2 1 0
} 
