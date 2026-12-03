#include <bits/stdc++.h>

using namespace std;
const int N =5e5+10;
int C , T;
long long n,q,a[N],x[N],mi,ma;
struct node{
	int l,r;
	bool f;
}d[N];
int main(){

	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> C >> T;
	while(T--){
		cin >> n >> q;
		memset(d,0,sizeof(d));
		for(int i=1;i<=n;i++)cin >> a[i];
		for(int i=1;i<=n;i++){
			cin >> x[i];
			if(i==1){
				mi=i;
				d[2].l=1;
				d[1].r=2;
				continue;
			}
				if(i==n){
				d[n-1].r=n;
				d[n].l=n-1;
				ma=i;
				break;
			}
			d[i-1].r=i;
			d[i+1].l=i;
		}  
		
		long long b,y,r;
		while(q--){
			cin >> b >> y >>r;
			bool f = true;
			int p=lower_bound(x+1,x+n,y)-x;
			r-=abs(x[p]-y);
			if(r<0){
				cout << b<<" ";
				continue;
			}
			y=x[p];
			if(b>=a[p]){
				b+=a[p];
				d[p].f=true;
				d[p-1].r=d[p].r;
				d[p+1].l=d[p].l;
			}else f = false;
			while(r>0){
				if((f==true&&p==ma)||(f==false&&p==mi)){
					break;
				}
				if(f)p=d[p].r;
				else p=d[p].l;
				if(r>=abs(y-x[p])){
					if(b>=a[p]){
						b+=a[p];
						d[p].f=true;
						d[p-1].r=d[p].r;
						d[p+1].l=d[p].l;
					}else{
						if(f)f=false;
						else f=true;
					}
					r-=abs(y-x[p]);
					y=p;
				}else break;
			}
			cout << b<<" ";
		}
		cout << '\n';
	}
	return 0;
}