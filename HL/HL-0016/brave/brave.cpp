#include<bits/stdc++.h>
using namespace std;

long long a[600005];
long long x[600005];
long long z[600005];
long long temp[600005];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	long long c,t,n,q;
	long long b,y,r;
	cin >> c >> t;
	while(t--){
		for(long long i=1;i<=600000;i++){
			a[i]=0;
			x[i]=0;
			z[i]=0;
		}
		cin >> n >> q;
		for(long long i=1;i<=n;i++){
			cin >> a[i];
		}
		for(long long i=1;i<=n;i++){
			cin >> x[i];
			z[x[i]]=a[i];
		}for(long long j=1;j<=q;j++){
			cin >> b >> y >> r;
			while(r--){
				for(long long i=1;i<=n;i++){
					temp[i]=z[i];
				}
				int d=1;
				if(d==1){
					y++;
					if(temp[y]!=0){
						if(b>=temp[y]){
							b+=temp[y];
							temp[y]=0;
						}else{
							d=2;
						}
					}
				}else{
					y--;
					if(temp[y]!=0){
						if(b>=temp[y]){
							b+=temp[y];
							temp[y]=0;
						}else{
							d=1;
						}
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
