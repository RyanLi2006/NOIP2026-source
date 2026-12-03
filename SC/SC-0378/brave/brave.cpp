#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF = 0x3f3f3f3f3f3f3f;

int bs(const vector <ll>& pos,ll tar){
	int l = 0,r = pos.size() - 1;
	int mid = (r - l)/2 + l;
	
	//printf("pos[%d]:%lld\n",r,pos[r]);
//	printf("tar:%lld\n",tar);
	if (tar <= pos[0]){
		//cout << "NNNNNNN\n";
		return -1;
	}
	bool f = tar >= pos[r] ? 1 : 0;
//	cout <<" xxxx:"<< f << endl;
	if (tar >= pos[r]){
		//cout << "AAAAAAAAAA\n";
		return r;
	}
	while (l <= r){
		if (tar > pos[mid]){
			l = mid + 1;
		}
		else if (tar < pos[mid]){
			r = mid - 1;
		}
	}
	return l;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int c,T;
	cin >> c >> T;
	while (T--){
		int n,q;
		cin >> n >> q;
		vector <ll> pos(n);
		vector <ll> val(n);
		ll b,y,r;
		
		for (int i = 0;i < n;i++){
			cin >> val[i];
		}
		for (int i = 0;i < n;i++){
			cin >> pos[i];
		}
		for (int i = 0;i < q;i++){
			ll curl,curr,curp;
			int dir = 1;//1 : r ; -1 : l
			cin >> b >> y >> r;
			curl = bs(pos,y);//left
			curr = curl + 1;
			curp = y;
			//printf("curl:%lld,curr:%lld\n",curl,curr);
			while (r >= 0){
				if (curp == pos[curr]){
					if (b >= val[curr]){
					//	printf("beat the %lld\n",curr);
						b = b + val[curr];
						val[curr] = -1;
						pos[curr] = INF;
					}
					else {
						//printf("failA\n");
						dir = -dir;
					}
				}
				else if (curp == pos[curl]){
					if (b >= val[curl]){
					//	printf("beat the %lld\n",curl);
						b = b + val[curl];
						val[curl] = -1;
						pos[curl] = INF;
					}
					else {
					//	printf("failB\n");
						dir = -dir;
					}
				}
				if (dir == 1){
					//printf("forward\n");
					while (pos[curr] == INF && curr < n){
						curr++;
						//printf("curr++\n");
					}
					if (curr >= n)	break;
					r -= pos[curr] - curp;
					curp = pos[curr];
				}
				else {
					//printf("backward\n");
					while (pos[curl] == INF && curl >= 0){
						curl--;
					}
					if (curl < 0)	break;
					r -= curp - pos[curl];
					curp = pos[curl];
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	
	return 0;
}