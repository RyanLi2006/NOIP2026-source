#include<bits/stdc++.h>
using namespace std;

const int N = 5*1e5+10;

int c,t,n,q,y,amax;
long long b,r;
struct Node{
	int ai;
	int xi;
}arr[N];
bool hit[N];

long long add[N];

bool cmp(Node x1,Node x2){
	return x1.xi < x2.xi;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	for(int i = 0;i < t;i++){
		cin >> n >> q;
		amax = 0;
		add[0] = 0;
		for(int j = 1;j <= n;j++){
			cin >> arr[j].ai;
			add[j] = add[j-1] + arr[j].ai;
			amax = max(amax,arr[j].ai); 
		}
		for(int j = 1;j <= n;j++){
			cin >> arr[j].xi;
		}
		sort(arr+1,arr+n+1,cmp);
		for(int j = 0;j < q;j++){
			cin >> b >> y >> r;
			for(int k = 1;k <= n;k++) hit[k] = false;
			bool right = true;
			bool te = false;
			if(y <= arr[1].xi){
				te = true;
			}
			int np;
			for(np = 1;np <= n;np++){
				if(arr[np].xi > y) break;
			}
			while(r > 0){
				if(right){
					if(np > n || arr[np].xi-y > r){
						break;
					}
					if(b > amax && arr[n].xi-y <= r){
						b += add[n]-add[np-1];
						break;
					}else if(b > amax){
						long long npp = np;
						while(arr[np].xi-y <= r) np++;
						b += add[np-1]-add[npp-1];
						break;
					}
//					if(hit[np] == true){
//						while(hit[np] == true){
//							np++;
//						}
//						continue;
//					}
					if(arr[np].ai <= b){
						b += arr[np].ai;
						r -= arr[np].xi-y;
						y = arr[np].xi;
						hit[np] = true;
						np++;
					}else{
						if(te){
							break;
						}
						r -= arr[np].xi-y;
						y = arr[np].xi;
						right = false;
						np--;
						while(hit[np] == true){
							np--;
						}
						if(arr[np].ai > b){
							break;
						}
					}
				}else{
					if(np < 0 || y-arr[np].xi > r){
						break;
					}
					if(b > amax && y-arr[1].xi <= r){
						b += add[np];
						break;
					}else if(b > amax){
						long long npp = np;
						while(y-arr[np].xi <= r) np--;
						b += add[npp]-add[np];
						break;
					}
//					if(hit[np] == true){
//						while(hit[np] == true){
//							np--;
//						}
//						continue;
//					}
					if(arr[np].ai <= b){
						b += arr[np].ai;
						r -= y-arr[np].xi;
						y = arr[np].xi;
						hit[np] = true;
						np--;
					}else{
						r -= y-arr[np].xi;
						y = arr[np].xi;
						right = true;
						np++;
						while(hit[np] == true){
							np++;
						}
						if(arr[np].ai > b){
							break;
						}
					}
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
