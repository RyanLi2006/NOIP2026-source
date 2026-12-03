#include <bits/stdc++.h>
using namespace std;
const int N=6e5+5;
int c,t,u,l;
int n,q;
int a[N],b[N];
struct pl{
	unsigned long long h,y,r;
}o[N];
void voos(unsigned long long hh,unsigned long long yy,unsigned long long rr){
	if(yy>n){
		cout << hh << ' ';
		return;
	}
	if(hh<a[yy-1]&&hh<a[yy-2]){
		cout << hh << ' ';
		return;
	}
	for(unsigned long long i=yy;i<yy+rr;i++){
		if(hh>=a[i]){
			hh+=a[i];
		}
		if(hh<a[i]){
			if(2*(i-yy+1)>=rr){
				cout << hh <<' ';
				return;
			}else{if(hh<a[yy-2]){
				cout << hh << ' ';
				return;
			}
				voos(hh,i,rr);
				return;
			}
		}
	}
	cout << hh << ' ';
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t; 
	for(int i=0;i<t;i++){
		cin >> n >> q;
		for(int j=0;j<n;j++)
			cin >> a[j];
		for(int j=0;j<n;j++)
			cin >> b[j];
		for(int j=0;j<q;j++){
			cin >> o[j].h >> o[j].y >> o[i].r;
			voos(o[j].h , o[j].y , o[i].r);
		}
		cout << endl;
	}
	return 0;
} 
