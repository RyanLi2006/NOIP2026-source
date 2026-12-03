#include<bits/stdc++.h>
using namespace std;
long long c, t, n, q, a[500001], dx[500001], b[500001], y[500001],r[500001], fx = 1,v[500001];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		memset(a,0,sizeof(a));
		memset(dx,0,sizeof(dx));
		memset(b,0,sizeof(b));
		memset(y,0,sizeof(y));
		memset(r,0,sizeof(r));
		memset(v,0,sizeof(v));
		cin >> n >> q;
		for(int i = 1; i <= n; i++)
		cin >> a[i];
		for(int i = 1; i <= n; i++){
			cin >> dx[i];
			v[dx[i]]=1;
		}
		for(int j = 1; j <= q; j++)
		cin >> b[j] >> y[j] >> r[j];
		for(int i = 1; i <= q; i++){
			for(int l = dx[1]; l <= dx[n]; l++){
				v[l]=0;
			}
			for(int l = 1; l <= n; l++){
				v[dx[l]]=1;
			}
			fx = 1;
			for(int j = 1; j <= r[i]; j++){
				y[i]+=fx;
				for(int k = 1; k <= n; k++){
					if(dx[k]==y[i]&&v[dx[k]]==1){
						if(b[i]>=a[dx[k]]){
							b[i]+=a[dx[k]];
							v[dx[k]]=0;
						}else{
							fx=-fx;
						}
						break;
					}
					continue;
				}
			}
			cout << b[i] << " ";
		}
		cout << endl;
	} 
	return 0;
}
