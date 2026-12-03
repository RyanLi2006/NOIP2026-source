#include <iostream>
#include <cmath>
using namespace std;

const int size = 5e5 + 5;

void m2();
int m3(int n,long long nowhit,long long nowpoint,long time);

int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin.tie(0);
	
	int c,t;
	cin >> c >> t;
	for (int i = 0;i < t;i++) {
		m2();
	}
}

int hit[size],point[size],nowhits[size];

void m2() {
	int n,q;
	cin >> n >> q;
	for (int i = 0;i < n;i++) {
		cin >> hit[i];
	}
	for (int i = 0;i < n;i++) {
		cin >> point[i];
	}
	
	long long nowhit,nowpoint,time;
	for (int i = 0;i < q;i++) {
		cin >> nowhit >> nowpoint >> time;
		cout << m3(n,nowhit,nowpoint,time) << " ";
	}
	cout << endl;
}

long long m3(int n,long long nowhit,long long nowpoint,long time) {
	memcpy(nowhits,hit,4 * n);
	int nowpointAsIndex = n;
	for (int i = 0;i < n;i++) {
		if (point[i] > nowpoint) {
			nowpointAsIndex = i - 1;
			break;
		}
	}
	
	int direction = 1;
	while (time > 0) {
		nowpointAsIndex += direction;
		if (nowpointAsIndex >= n || nowpointAsIndex < 0) {
			break;
		}
		time -= abs(point[nowpointAsIndex] - nowpoint);
		if (time < 0) {
			break;
		}
		nowpoint = point[nowpointAsIndex];
		if (nowhits[nowpointAsIndex] <= nowhit) {
			nowhit += nowhits[nowpointAsIndex];
			nowhits[nowpointAsIndex] = 0;
		} else {
			direction = -direction;
		}
	}
	return nowhit;
}
