#include <iostream>
#include <algorithm>
#include <cstring>
//#include <cmath>
using namespace std;

#ifdef __unix__
#define gc getchar_unlocked
#else
#define gc _getchar_nolock
#endif

template <typename type>
inline void read(type &x){
	x = 0;int gcflag = 0, ch = gc();
	while(!isdigit(ch))gcflag = ch == '-', ch = gc();
	while(isdigit(ch))x = (x << 1) + (x << 3) + (ch ^ 48), ch = gc();
	while(gcflag){x = -x;break;
	}
}
struct mst{
	int x,  a;
	friend bool operator < (mst p, mst q){
		return p.x < q.x;
	}
}prr[500005];

int c, t, n, q, brr[500005];
mst arr[500005];

void pr(){
	for (int i = 1;i <= n;i++){
		prr[i].a = 0;
		prr[i].x = 0;
	}
	memset(brr, 0, sizeof(brr));
	n = 0;
	q = 0;
	return;
}

int main (){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	read(c);
	read(t);
	while(t--){
		here:
		pr();
		read(n);
		read(q);
		for (int i = 1;i <= n;i++)    read(prr[i].a);
		for (int i = 1;i <= n;i++){
			read(prr[i].x);
//			brr[i] = brr[i - 1] + arr[i].x;
		}
		while (q--){
			
			for (int i = 1;i <= n;i++){
				arr[i].a = prr[i].a;
				arr[i].x = prr[i].x;
			}
			long long b, y, r;
			read(b);
			read(y);
			read(r);
			long long ti = 0;
			bool bl = 1;//1 ->  0 <-
			long long atk = b;
			mst l;
			l.x = y;
			long long nx = lower_bound(arr + 1, arr + n + 1, l) - arr;
			ti += arr[nx].x - y;
			if (arr[nx].a > b && arr[nx - 1].a > b){
				cout << b << " ";
				continue;
			}
			bool flag = 0;
//			while (ti <= r && ((bl == 1 && nx < n) || (nx >= 2 && bl == 0))){
			while (ti <= r && nx <= n && nx >= 1){
				if (bl == 1){
					if (atk < arr[nx].a && atk < arr[nx - 1].a){
						cout << atk << " ";
						flag = 1;
						break;
					}
					if (atk < arr[nx].a && atk >= arr[nx - 1].a){
						bl = 0;
						
						ti += arr[nx].x - arr[nx - 1].x;
						nx--;
//						atk += arr[nx]
					}
					else {
						ti += arr[nx + 1].x - arr[nx].x;
						atk += arr[nx].a;
						arr[nx].a = 0;
						nx++;
					}
				}
				else if (bl == 0){
					if (atk < arr[nx].a && atk < arr[nx + 1].a){
						cout << atk << " ";
						flag = 1;
						break;
					}
					if (atk < arr[nx].a && atk >= arr[nx + 1].a){
						bl = 1;
						
						ti += arr[nx + 1].x - arr[nx].x;
						nx++;
//						atk += arr[nx]
					}
					else {
						ti += arr[nx].x - arr[nx - 1].x;
						atk += arr[nx].a;
						arr[nx].a = 0;
						nx--;
					}
				}
			}
			if (!flag)    cout << atk << " ";
		}
		cout << "\n";
	}
	return 0;
}
