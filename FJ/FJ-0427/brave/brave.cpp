#include<bits/stdc++.h>
using namespace std;
int c,T; 
long long n,q;
long long a[500005];
long long x[500005];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
while(T--){
	
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		long long b,y,t;
		cin>>b>>y>>t;
		long long _now=lower_bound(x+1,x+1+n,y)-x;
		if(_now>n||(b<a[_now]-a[_now-1]&&b<a[_now-1]-a[_now-2])||x[_now]-y>t){
			cout<<b<<" ";
			continue;
		}
		long long l,r,op;//到达区间[l,r]
		if(b>=a[_now]-a[_now-1]){
			t-=x[_now]-y;
			if(t>=0){
				l=_now;r=_now;op=1;
				b+=a[_now]-a[_now-1];
			}
		}
		else{
			t-=(x[_now]-y)*2;
			t-=y-x[_now-1];
			if(t>=0){
				l=_now-1;r=_now-1;op=-1;
				b+=a[_now-1]-a[_now-2];
			}
		}
		while(t>=0&&r<=n&&l>=1){
			//轮换 
			if(x[r]-x[l]<=t){
				t-=x[r]-x[l];
//				b+=a[r]-a[l-1];
			}
			//开拓 
			if(op==1){
				r++;
				while(t>0&&r<=n&&b>=a[r]-a[r-1]){
					if(t>=x[r]-x[r-1]){
						t-=x[r]-x[r-1];
						b+=a[r]-a[r-1];
					}
					else break;
					r++;
				}
				if(r==n+1) break;
				if(t>=(x[r]-x[r-1])*2) t-=(x[r]-x[r-1])*2,op=-1;
				else break;
				r--;
			}
			else{
				l--;
				while(t>0&&l>=1&&b>=a[l]-a[l-1]){
					if(t>=x[l+1]-x[l]){
						t-=x[l+1]-x[l];
						b+=a[l]-a[l-1];
					}
					else break;
					l--;
				}
				if(l==0) break;
				if(t>=(x[l+1]-x[l])*2) t-=(x[l+1]-x[l])*2,op=1;
				else break;
				l++;
			}
		}
		cout<<b<<" ";
	}
	cout<<endl;
}
	return 0;
}
