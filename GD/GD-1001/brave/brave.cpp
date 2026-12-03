#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5 + 10;
int c,t,n,q;
ll a[N],x[N];
int pre[N],vis[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);  cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1;i <= n;i++)
			cin >> a[i];
		for(int i = 1;i <= n;i++)
			cin >> x[i];
		while(q--){
			ll b,y,r;
			cin >> b >> y >> r;
			//找到第一个大于等于勇者当前位置的怪兽 
			int id = n + 1;
			for(int i = 1;i <= n;i++){
				if(x[i] >= y){
					id = i;
					break;
				}
			}
			int i = id;
			ll t = x[id] - y;
			//尝试向右跑 
			bool tag = false;
			while(i <= n && t <= r){
				if(b < a[i]){ //如果被击败,转向 
					tag = true;
					break;
				}
				b += a[i];
				if(i < n) //累计消耗时间 
					t += x[i + 1] - x[i];
				i++;
			}
			//如果需要转向
			if(tag){
				t += x[i] - x[id - 1];
				i = id - 1;
				while(i >= 1 && t <= r){
					if(b < a[i])
						break;
					b += a[i];
					if(i > 1)
						t += x[i] - x[i - 1];
					i--;
				}
			}
			cout << b << " "; 
		}
		cout << endl;
	}
	return 0;
}
