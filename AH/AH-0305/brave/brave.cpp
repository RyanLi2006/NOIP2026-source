#include <bits/stdc++.h>
#define int long long
using namespace std;
const int max_=5e5+5;
int n,q,a[max_],pos[max_];
int qwq(int x){
	return lower_bound(pos+1,pos+n+1,x)-pos;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>pos[i];
	}
	while(q--){
		int k,x,t,tx;
		cin>>k>>x>>t;
		tx=x;
		bool to=0;
		int f=qwq(x);
		t-=pos[f]-x;
		if(t<0){
			goto end;
		}
		while(f<=n){
			if(k>=a[f]){
				k+=a[f];
			}else{
				goto qwq;
			}
			x=pos[f];
			t-=pos[++f]-x;
			if(t<0){
				goto end;
			}
		}
		goto end;
		qwq:{
			t-=pos[f]-tx;
			if(t<0){
				goto end;
			}
			t-=pos[f]-pos[f-1];
			if(t<0){
				goto end;
			}
			f--;
			while(f>=1){
				if(k>=a[f]){
					k+=a[f];
				}else{
					goto end;
				}
				x=pos[f];
				t-=x-pos[--f];
				if(t<0){
					goto end;
				}
			}
		}
		end:{
			cout<<k<<' ';
		};
	}
	cout<<'\n';
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}