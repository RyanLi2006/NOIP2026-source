#include <bits/stdc++.h>
using namespace std;

//int find(long long x, int n, vector<pair<long long, int> > pos){
//	int l=0, r=n-1;
//	for(int i=1; i<=20; i++){
//		int mid=(l+r)/2;
//		if(pos[mid].first>x){
//			r=mid;
//		}else if(pos[mid].first<x && pos[mid].second!=0){
//			l=mid;
//			if(x-l<=1) return l;
//		}
//	}
//	return l;
//}
//
//int find1(long long x, int n, vector<pair<long long, int> > pos){
//	int l=0, r=n-1;
//	for(int i=1; i<=20; i++){
//		int mid=(l+r)/2;
//		if(pos[mid].first<x){
//			l=mid;
//		}else if(pos[mid].first>x && pos[mid].second!=0){
//			r=mid;
//			if(x-r<=1) return r;
//		}
//	}
//	return l;
//}


int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	for(int i=1; i<=t; i++){
		int n, q;
		cin >> n >> q;
		vector<int> attack;
		vector<long long> pos;
		for(int j=1; j<=n; j++){
			int a; cin >> a;
			attack.push_back(a);
		} 
		for(int j=1; j<=n; j++){
			int x; cin >> x;
			pos.push_back(x+100000000);
		}
		for(int z=1; z<=q; z++){
			long long b, y, r;
			cin >> b >> y >> r;
			y+=1000000000;
			int de=1;
			while(r>0){
				int next, next1;
				next=upper_bound(pos.begin(), pos.end(), y)-pos.begin();
				next1=next-1;
				if(attack[next]>b && attack[next1]>b){
					break;
				}
				if(de<0) next=next1;
				r-=abs(pos[next]-y);
				y=pos[next];
				if(r<0) break;
				if(b>=attack[next]){
					b+=attack[next];
					pos[next]=-1;
					attack[next]=0;
				}else{
					de=-1*de;
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	
	return 0;
}
