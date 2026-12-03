#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int c,t;
ll n,q,a[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		for(int i=1;i<=n;i++){
			cin >> x[i];
		}
		
		
		for(int i=1;i<=q;i++){
			bool flag=1;
			int le=0,ri=0;
			ll b=0,y=0,r=0;
			cin >> b >> y >> r;
			int pos=lower_bound(x+1,x+1+n,y)-x;//ÓÒ±ß½ô°¤×ÅµÄ¹ÖÊÞ 
			//cout << pos << '\n';
			le=pos-1;
			ri=pos;
			ll now=0;
			if(r>=x[pos]-y){
				r-=(x[pos]-y);
				now=x[ri];
				if(pos<=n){
					if(b>=a[pos]){
						b+=a[pos];
						ri++;
					}else{
						flag^=1;
					}	
				}
				
			}else{
				cout << b << ' ';
				continue;
			}
			ll cntl=0,cntr=0;
			while(r>0){
				if(!flag){
					if(le<=0){
						break;
					}
					if(now-x[le]>r){
						break;
					}
					r-=(now-x[le]);
					now=x[le];
					if(b>=a[le]){
						b+=a[le];
						le--;
						cntl=0;
					}else{
						flag^=1;
						cntl++;
					}
					
				}else{
					if(ri>n){
						break;
					}
					if(x[ri]-now>r){
						break;
					}
					r-=(x[ri]-now);
					now=x[ri];
					if(b>=a[ri]){
						b+=a[ri];
						ri++;
						cntr=0;
					}else{
						flag^=1;
						cntr++;
					}
					
				}
				if(cntl>=2&&cntr>=2){
					break;
				}
			}
			
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
