#include <bits/stdc++.h>
using namespace std;

const int maxn=600005;
int c,t,a[maxn],x[maxn];
int n,q;

long long zhan2(long long b,long long y,long long r){
	if(r<=0) return b;
	for(int i=n;i>=1;i--){
		if(x[i]<y-r) return b;
		else if(x[i]>=y) continue;
		else if(a[i]<=b) b+=a[i];
		else return b;
	}
	return b;
}
long long zhan(long long b,long long y,long long r){
	for(int i=1;i<=n;i++){
		if(x[i]<y) continue;
		else if(x[i]>y+r) return b;               
		else if(a[i]<=b) b+=a[i];
		else return zhan2(b,y,r-x[i]*2+y*2);
	}
	return b;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++) cin >>a[i];
		for(int i=1;i<=n;i++) cin >>x[i];
		for(int i=1;i<=q;i++){
			long long b,y,r;
			cin >> b >> y >> r;
			cout << zhan(b,y,r) << " ";
		}
		cout << endl;
	}
	return 0;
}
