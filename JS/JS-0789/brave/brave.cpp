#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a[500005],x[500005],l[500005],r[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i = 1;i<=n;i++){
			cin>>a[i];
		}
		for(int i = 1;i<=n;i++){
			cin>>x[i];
			l[i] = i-1;
			r[i] = i+1;
		}
		for(int i = 1;i<=q;i++){
			for(int j = 1;j<=n;j++){
				l[j] = j-1;
				r[j] = j+1;
			}
			int b,y,R,flag = 0;
			cin>>b>>y>>R;
			int pos = lower_bound(x+1,x+n+1,y)-x;
			if(pos == n + 1){
				cout<<b<<" ";
				continue;
			}
			R -= (x[pos] - y);
			while(R >= 0){
				if(b >= a[pos]){
					b += a[pos];
					r[l[pos]]  = r[pos];
					l[r[pos]] = l[pos];
					if(flag == 0){
						R -= x[r[pos]] - x[pos];
						if(r[pos] == n+1){
							break;
						}
						pos = r[pos];
					}else{
						R -= x[pos] - x[l[pos]];
						if(l[pos] == 0){
							break;
						}
                        pos = l[pos];
					}
				}else{
					flag = (flag == 0 ? 1 : 0);
					if(flag == 0){
						R -= x[r[pos]] - x[pos];
						if(r[pos] == n+1){
							break;
						}
						pos = r[pos];
					}else{
						R -= x[pos] - x[l[pos]];
						if(l[pos] == 0){
							break;
						}
						pos = l[pos];
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}