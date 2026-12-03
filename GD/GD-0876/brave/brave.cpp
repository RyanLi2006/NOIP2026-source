#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,n,q,a[500005],x[500005],b,y,r;
bool f1,f2;
int goright(int i){
	for(;i<=n;i++){
		if(r>=x[i]-y){
			if(b>=a[i]){
				b+=a[i];
				r-=x[i]-y;
				y=x[i];
				f1=1;
			}else{
				r-=x[i]-y;
				y=x[i];
				return i-1;
			}
		}else{
			r=0;
			return 0;
		}
	}
	r=0;
	return 0;
}
int goleft(int i){
	for(;i>=1;i--){
		if(r>=y-x[i]){
			if(b>=a[i]){
				b+=a[i];
				r-=y-x[i];
				y=x[i];
				f2=1;
			}else{
				r-=y-x[i];
				y=x[i];
				return i+1;
			}
		}else{
			r=0;
			return n+1;
		}
	}
	r=0;
	return n+1;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			int i=1;
			for(;x[i]<=y;i++);
			while(r>0){
				f1=f2=0;
				if(r>0)
					i=goright(i);
				if(r>0)
					i=goleft(i);
				if(!(f1||f2))
					break;
			}
			cout<<b<<" \n"[q==0];
		}
	}
	return 0;
}
