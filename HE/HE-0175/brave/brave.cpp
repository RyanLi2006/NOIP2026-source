#include<bits/stdc++.h>
using namespace std;

long long a[500005];
long long x[500005]; 
long long b[500005], y[500005], r[500005];
long long s[500005]; // 每次攻击魔物下标 
bool flag[500005]; // 标记每次挑战击败的魔物 

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	 
	int c,t;
	cin >> c >> t;
	while(t--){
		for(int i=1;i<500005;i++){
			a[i] = 0;
			x[i] = 0;
			b[i] = 0;
			y[i] = 0;
			r[i] = 0;
			flag[i] = 0;
 			s[i] = INT_MAX; 
		} 
		
		int n,q;
		cin >> n >> q;
		for(int i=1;i<=n;i++){ 
			cin >> a[i];
		} 
		for(int i=1;i<=n;i++){
			cin >> x[i];
		}
		
		for(int i=1;i<=q;i++){
			cin >> b[i] >> y[i] >> r[i];
			for(int j=1;j<=n;j++){ // 第一个攻击的魔物下标 
				if(x[j] > y[i]){
					s[i] = j;
					break; 
				} 
			} 
		}
		
		for(int i=1;i<=q;i++){
			for(int j=1;j<500005;j++) flag[j] = 0; 
			long long time = r[i]; // 时间 
			long long att = b[i]; // 攻击力 
			long long pos = y[i]; // 坐标 
			if(s[i] == INT_MAX) { // 未经过魔物 
				cout << att << ' ';
				continue;
			}
			
			while(time >= 0){
				time -= abs(x[s[i]] - pos);
				pos = x[s[i]];
				if(att >= a[s[i]]){
					flag[s[i]] = 1;
					att += a[s[i]];
					s[i]++;
					while(flag[s[i]] != 0){
						s[i]--;
					}
				}else{
					s[i]--;
					while(flag[s[i]] != 0){
						s[i]--;
					}
				}
			} 
			cout << att << ' ';
		}
		cout << endl; 
	}
	
	
	return 0;
} 
