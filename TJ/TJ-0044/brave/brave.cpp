#include<bits/stdc++.h>
using namespace std;

long long n , q , ans;
long long a[500005] , x[500005];
long long vis[500005];

void clear(){
	for(long long i = 1;i <= n;i++){
		vis[i] = 0;
	}
}

long long erfen(long long place){
	long long l = 1 , r = n , ans;
	while(l <= r){
		long long mid = (l + r) / 2;
		if(x[mid] == place){
			return mid;
		}
		if(x[mid] < place){
			l = mid + 1;
		}else{
			ans = mid;
			r = mid - 1;
		}
		
	}
	return ans;
}

long long baoli(long long li , long long place , long long time){
	if(place > x[n]) return li;
	clear();
	long long now = erfen(place);
	long long l = now , r = now;
	time -= x[l] - place;
	if(time < 0){
		return li;
	}if(time == 0){
		if(li >= a[l]){
			return li+a[l];
		}
		return li;
	}if(li < a[l]){
		if(l == 1) return li;
		time -= x[l] - x[l-1];
		if(time < 0){
			return li;
		}if(time == 0){
			if(li >= a[l-1]){
				return li+a[l-1];
			}
			return li;
		}if(li < a[l-1]){
			return li;
		}else{
			li = li + a[l-1];
		}
		
		l = r = now-1;
		while(time > 0){
			time -= x[l] - x[l-1];
			if(li >= a[l-1] && time >= 0){
				li += a[l-1];
				l--;
				if(l == 1){
					return li;
				}
			}else{
				time -= x[r] - x[l-1];
				break;
			}
		}
	}else{
		li = li + a[l];
	}
	
	while(time > 0){
		while(time > 0){
			if(r == n) return li;
			time -= x[r+1] - x[r];
			if(time >= 0 && li >= a[r+1]){
				li += a[r+1];
				r++;
				if(r == n){
					return li;
				}
			}else{
				time -= x[r+1] - x[l];
			}
		}
		while(time > 0){
			if(l == 1) return li;
			time -= x[l] - x[l-1];
			if(li >= a[l-1] && time >= 0){
				li += a[l-1];
				l--;
				if(l == 1){
					return li;
				}
			}else{
				time -= x[r] - x[l-1];
				break;
			}
		}
		vis[l]++ , vis[r]++;
		if(vis[l] == 3 || vis[r] == 3){
			return li;
		}
	}
	return li;
}

int main(){
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	
	long long c , tim;
	cin >> c >> tim;
	
	for(long long hjm = 1;hjm <= tim;hjm++){
		cin >> n >> q;
		
		for(long long i = 1;i <= n;i++){
			cin >> a[i];
		}
		
		for(long long i = 1;i <= n;i++){
			cin >> x[i];
		}
		
		for(long long i = 1;i <= q;i++){
			long long li , place , time;
			cin >> li >> place >> time;
			cout<<baoli(li , place , time)<<" ";
		}
		cout<<endl;
	}
	
	return 0;
}
