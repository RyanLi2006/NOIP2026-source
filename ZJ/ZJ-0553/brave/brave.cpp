//big#Surprise@26
#include<bits/stdc++.h>
using namespace std;
#define ll long long 
#define mian main
const int N = 500005;
int n,q;
struct qwq{
	int w;
	int x;
	int vis;
}a[N];
bool cmp(qwq s,qwq d){
	return s.x < d.x;
}
int find(int y){
	if(y <= a[0].x)return 0;
	int l = 0,r = n;
	while(l < r){
		int mid = l + (r - l + 1>> 1);
		if(y < a[mid].x)
			r = mid - 1;
		else 
			l = mid;
	}
	return l + 1;
}
int mian(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);	cout.tie(0);
	int c,T;
	cin >> c >> T;
	while (T--){
		cin >> n >> q;
		for (int i = 0;i < n;++i ){
			cin >> a[i].w;
		}
		for (int i = 0;i < n;++i ){
			cin >> a[i].x;
		}
		sort(a,a + n,cmp);
		while (q--){
			ll b,r;
			int y;
			cin >> b >> y >> r;
			if(y > a[n - 1].x){
				cout << b << ' ';
				continue;
			}
			int fail = 0,defeat = 0;
			for(int i = 0;i < n;++i)a[i].vis = 0;
			int distract = 1;
			int ne_pos = find(y);
			while(1){
				int dis = abs(a[ne_pos].x - y);
				y = a[ne_pos].x;
				if(r - dis < 0 || defeat == n ||fail == 2)break;
				r -= dis;
				if (a[ne_pos].w <= b && !a[ne_pos].vis){
					b += a[ne_pos].w;
					if((ne_pos == n - 1 && distract == 1) || (ne_pos == 0 && distract == -1))break;
					fail = 0;
					defeat++;
					a[ne_pos].vis = 1;
				}else if(!a[ne_pos].vis){
					distract *= -1;
					++fail;
				}
				ne_pos += distract;
			}
			cout << b << ' ';
		}
		cout << endl;
	}
	return 0;
}
