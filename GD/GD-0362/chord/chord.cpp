#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=20;
ll c,t,a,b,cha,ans,ys[N];
ll qiu (ll x,ll y) {
	if (y==0 || x==0) return max(x,y);
	ll z=x%y;
	while (z!=0) {
		x=y;
		y=z;
		z=x%y;
	}
	return y;
}
int main() {
	freopen ("chord.in","r",stdin);
	freopen ("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >>c >>t;
	while (t--) {
		memset (ys,0,sizeof(ys));
		cin >>a >>b;
		if (a>b) swap(a,b);
		if (a==b) {
			cout <<a <<'\n';
			continue;
		}
		cha=b-a;
		if (b%cha==0) {
			cout <<a/qiu(b,a)*b <<'\n';
			continue;
		}
		vector<pair<int,int> > e;
		for (int i=2; i*i<=cha; i++) {
			int cnt=0;
			while (cha%i==0) {
				cha/=i;
				cnt++;
			}
			if (cnt) e.push_back(make_pair(i,cnt));
		}
		if (cha>1) {
			e.push_back(make_pair(cha,1));
		}
		/*	for (int i=0;i<e.size();i++) {
				cout <<e[i].first <<" " <<e[i].second <<"  ";
			}*/
		int l=e.size();
	//	cout <<"l: " <<l <<"\n";
		ans=a*b;
		while (1) {
			int j=0;
			//		cout <<a <<" " <<b <<"\n";
			while (j<l) {
				if (ys[j]==e[j].second) {
					ys[j]=0;
				} else {
					break;
				}
				j++;
			}
			if (j==l) break;
			ys[j]++;
			ll now=1;
			//		cout <<a <<" " <<b <<" "<<now <<"\n";
			for (int i=0; i<l; i++) {
		//		cout <<"ys: " <<i <<" " <<ys[i] <<"\n";
				for (int k=1; k<=ys[i]; k++) {
					now*=e[i].first;
					//	cout <<k;
				}
			}
			ll need=now-b%now;
			//	cout <<a <<" " <<b <<" "<<now <<" " <<need <<"\n";
			if (need==now) need=0;
			ans=min(ans,(a+need)/qiu(b+need,a+need)*(b+need));
		}
		cout <<ans <<'\n';
	}
	return 0;
}

