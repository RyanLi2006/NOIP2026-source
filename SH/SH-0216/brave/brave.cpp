#include <bits/stdc++.h>
using namespace std;
int c,t; 
long long strength[500007];
long long p[500007];
bool iko[500007];
long long fight(int n,long long b,long long y,long long time){
	
	for(int i = 1;i<=n;i++) iko[i] = 0;
	
	int l = 1,r = n;
	int pos = p[n],npos = n;
	
	if(p[n] < y)
		return b;
	
	while(l <= r){
		int mid = (l + r)/2;
		if(p[mid] < y)
			l = mid + 1;
		if(p[mid] == y){
			pos = p[mid];
			break;
		}
		if(p[mid] >  y){
			r = mid - 1;
			if(p[mid] < pos){
				pos = p[mid];
				npos = mid;
			}
		}
	}
	int ldefeat = 0,rdefeat = 0;
	int omons = npos;
	//cout << pos <<endl;
	bool way = 1;
	//int flag = 0;
	int lastldefeat = 1,lastrdefeat = 0;
	while(true){
		//flag++;
		//if(flag == 30) break;
		
		if(time - abs(pos-y) < 0){
			//cout <<"bbb";
			return b;
		} 
		if(way == 1){
			int nxt = omons + rdefeat;
			//cout << time <<" " <<y<<" "<<nxt<<" "<<way<<" "<<b <<endl;
			int cnt = 0;
			while(b >= strength[nxt] && time - abs(p[nxt]-y) >= 0&& iko[nxt] == 0 && nxt <= n){
				time -= abs(p[nxt]-y);
				b += strength[nxt];
				iko[nxt] = 1;
				rdefeat++;
				y = p[nxt];
				nxt ++;
				cnt ++;
			}
			lastrdefeat = cnt;
				
			if(nxt >= n+1 || time - abs(p[nxt]-y) < 0) return b;
			
			y = p[nxt];
			time -= abs(p[nxt]-y);
			way = 0;
			
			//cout << "t:  "<<time - abs(p[nxt]-y)<<endl;
		}
		else{
			int nxt = omons - ldefeat - 1;
			int cnt = 0;
			while(b >= strength[nxt] && time -abs(p[nxt]-y) >= 0 && iko[nxt] == 0 && nxt >= 1){
				time -= abs(p[nxt]-y);
				b += strength[nxt];
				iko[nxt] = 1;
				ldefeat++;
				y = p[nxt];
				nxt --;
				cnt++;
			}
			lastldefeat = cnt;
			
			if(nxt <= 0 || time - abs(p[nxt]-y) < 0) return b;
			
			y = p[nxt];
			time -= abs(p[nxt]-y);
			way = 1;
			
			//cout << "t:  "<<time - abs(p[nxt]-y)<<endl;
		}
		if(	lastrdefeat == 0 && lastldefeat == 0) return b;
	}
	
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> t;
	while(t){
		t--;
		int n,q;
		cin >> n >> q;
		for(int i = 1;i<=n;i++) cin >> strength[i];
		for(int i = 1;i<=n;i++) cin >> p[i];
		while(q){
			q--;
			long long b,y,r;
			cin >> b >> y >> r;
			cout << fight(n,b,y,r)<<" ";
		}
		cout << "\n";
	} 
	
	return 0;
}
