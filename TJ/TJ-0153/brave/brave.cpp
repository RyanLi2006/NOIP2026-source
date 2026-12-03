#include<bits/stdc++.h>
using namespace std;
long long t,n,q,a[100000010],x[100000010],z=2,b,y,r,s,m=999999999,h[10];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a[i];
			h[i]=0;
		}
		for(int i=1;i<=n;i++){
			cin >> x[i];
		}
		for(int j=1;j<=q;j++){
			cin >> b >> y >> r;
			z=2;
			for(int i=1;i<=n;i++){
				if(abs(x[i]-y)<m){
					m=abs(x[i]-y);
					s=i;
				}
			}
			if(y>x[n]||b<a[s+1]&&b<a[s]||b<a[s-1]&&b<a[s]){
				cout << b << " ";
			}else{
				while(r--){
					if(z%2==0){
						y++;
						for(int i=1;i<=n;i++){
							if(y==x[i]){
								if(a[i]<=b){
									if(h[i]==0){
										b+=a[i];
									}
									h[i]++;
								}else{
									z++;
								}
							}
						}
					}else if(z%2==1){
						y--;
						for(int i=1;i<=n;i++){
							if(y==x[i]){
								if(a[i]<=b){
									if(h[i]==0){
										b+=a[i];
									}
									h[i]++;
								}else{
									z++;
								}
							}
						}
					}
				}
				cout << b << " ";
			}
		}
		cout << "\n";
	}
	return 0;
} 
