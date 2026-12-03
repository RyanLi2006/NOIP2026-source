#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
struct M{
	int pos, a;
} info[500005];
int killp[500005],killn[500005],sumkillp[500005],sumkilln[500005],sumt[500005];
int find(int y){
	int l=1;
	int r=n;
	int res=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(info[mid].pos>y){//猜测怪物是哪个，如果坐标比y大就在右边，往左 
			r=mid-1;
			res=mid;
		}
		else{
			l=mid+1;
		}
	}
	return res; 
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;//t==1e5(也许不重要？） 
	while(t--){
		memset(info,0,sizeof(info));
		cin >> n >> q;
			for(int i=1;i<=n;i++){//N
				cin >> info[i].a;
			}
			for(int i=1;i<=n;i++){
				cin >> info[i].pos;
			}
			sort(info+1,info+n+1,[](M x,M y){//NlogN
				return x.pos<y.pos;
			});
			for(int i=1;i<=q;i++){//Q(logQ+N)
				int b,y,r;
				cin >> b >> y >> r;
				int st=0;
				int ri;
				ri=find(y);
				int le=ri-1;//左右首个未被击倒 
				while(r>0){
					if(st==0){
						if(info[ri].pos-y<=r){
							r-=info[ri].pos-y;
							y=info[ri].pos;
							if(info[ri].a<=b){
								b+=info[ri].a;
								ri++;
								if(ri>n) r=0;
							}
							else{
								st=1-st;
							}
						}
						else r=0;
					}
					else{
						if(y-info[le].pos<=r){
							r-=y-info[le].pos;
							y=info[le].pos;
							if(info[le].a<=b){
								b+=info[le].a;
								
								le--;
								if(le<1) r=0;
							}
							else st=1-st;
						}
						else r=0;
					}
				}
//				cout << n  << ' ' << q << '\n';
				cout << b << ' ';
			}
			cout << '\n';
			}
}
