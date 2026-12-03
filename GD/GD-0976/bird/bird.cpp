#include <bits/stdc++.h>
using namespace std;

int c,t,a[5020],tmp[5020];

bool chk(int n){
	for (int i=1;i<=n;i++) {
		if (a[i] != tmp[i]) return true;
	}
	return false;
}

void change(int l,int r,int k,int n){
	for (int i=1;i<=n;i++) tmp[i] = a[i];
	for (int i=l;i<=r;i++) tmp[i] = k;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("brid.out","w",stdout);
	cin>>c>>t;
	while (t--) {
		int n,p;
		cin>>n>>p;
		for (int i=1;i<=n;i++) cin>>a[i];
		int cnt = 0;
		for (int k=1;k<=n;k++) {
			for (int i=1;i<=n;i++){
				int l=i,r=i;
				for (int lar=0;l>1||r<n;lar++) {
					l--,r++;
					l = max(1,l),r = min(r,n);
					change(l,r,k,n);
					if (chk(n)) cnt++;
				}
			}
			
		}
		cout<<cnt<<'\n';
	}
	return 0;
}
