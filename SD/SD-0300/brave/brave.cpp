#include<bits/stdc++.h>
using namespace std;
int l,r,y,lb,rb,shi,jin,c,Q,n,q,biaot,biaob;
int x[500500];
long long a[500500],b,sum[500500],maxx[500500],t;
void mvr(){
	t-=r-y;
	y = r;
	return;
}
void mvl(){
	t-=y-l;
	y = l;
	return;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>Q;
	while(Q){
		Q--;
		cin>>n>>q;
		for(int i = 1;i<=n;i++){
			cin>>a[i];
		}
		for(int i = 1;i<=n;i++){
			cin>>x[i];
		}
		x[n+1] = 0;
		x[n+2] = 0;
		if(15<=c&&c<=17){
			for(int i = 1;i<=n;i++){
				sum[i] = sum[i-1]+a[i];
				maxx[i] = max(maxx[i-1],a[i]-sum[i-1]);
			}
			for(int i = 1;i<=q;i++){
				cin>>b>>y>>t;
				biaot = (int)(upper_bound(x+1,x+n+1,y+t)-x)-1;
				biaob = (int)(upper_bound(maxx+1,maxx+n+1,b)-maxx)-1;
				cout<<b+sum[min(biaot,biaob)]<<' ';
			}
			cout<<endl;
			continue;
		}
		while(q){
			q--;
			cin>>b>>y>>t;
			int biao = upper_bound(x+1,x+n+1,y)-x;
			l = x[biao-1];
			r = x[biao];
			rb = biao;
			lb = biao-1;
			shi = 1;
			while(shi){
				jin = 0;
				while(a[rb]<=b&&shi){
					if(rb==n+1){
						shi = 0;
						break;
					}
					mvr();
					if(t<0){
						shi = 0;
						break;
					}
					b+=a[rb];
					rb++;
					jin++;
					r = x[rb];
					if(rb==n+1){
						shi = 0;
						break;
					}
				}
				if(shi==0)break;
				while(a[lb]<=b&&shi){
					if(lb==0){
						shi = 0;
						break;
					}
					mvl();
					if(t<0){
						shi = 0;
						break;
					}
					b+=a[lb];
					lb--;
					jin++;
					l = x[lb];
					if(lb==0){
						shi = 0;
						break;
					}
				}
				if(jin==0)break;
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	
	return 0;
}

